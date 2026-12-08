/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_units.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 09:17:20 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/08 15:07:49 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sorting.h"

int	ft_sqrt(int x)
{
	int	i;

	i = 0;
	while (i * i < x && i <= 46340)
		i++;
	return (i);
}

int	find_closest_rank(t_stack a, t_chunk ck)
{
	int	i;
	int	j;

	i = 0;
	while (i < a.size)
	{
		j = p_offset(a, i);
		if (a.data[j] >= ck.start && a.data[j] < ck.end)
			return (i);
		i++;
	}
	return (-1);
}

void	chunk_to_b(t_both_stacks *s, t_op_count *op, t_chunk *ck)
{
	int	j;

	j = p_offset(s->a, 0);
	if (s->a.data[j] >= (ck->end - ck->start) / 2 + ck->start)
		pb(&s->a, &s->b, op);
	else
	{
		pb(&s->a, &s->b, op);
		rb(&s->b, op);
	}
	ck->i++;
}

void	rott_a(t_stack *a, t_op_count *op, t_chunk *ck)
{
	int	min_pos;

	min_pos = find_closest_rank(*a, *ck);
	if (a->size - min_pos < min_pos)
		rra_apply(a, op, min_pos);
	else
		ra_apply(a, op, min_pos);
}

void	chunk_send(t_both_stacks *s, t_op_count *op, t_chunk *ck)
{
	int	j;

	while (ck->i < ck->end)
	{
		j = p_offset(s->a, 0);
		if (s->a.data[j] >= ck->start && s->a.data[j] < ck->end)
			chunk_to_b(s, op, ck);
		else
			rott_a(&s->a, op, ck);
	}
}
