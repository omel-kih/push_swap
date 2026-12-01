/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 09:16:39 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/01 18:50:23 by omel-kih         ###   ########.fr       */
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

void	chunk_manager(t_both_stacks *s, t_op_count *op)
{
	int		j;
	t_chunk	ck;

	ck.i = 0;
	ck.start = 0;
	ck.size = ft_sqrt(s->a.size);
	ck.end = ck.size;
	j = s->a.size;
	while (ck.i < j)
	{
		chunk_send(s, op, &ck);
		ck.start = ck.end;
		ck.end += ck.size - 1;
	}
}

void	chunk_send(t_both_stacks *s, t_op_count *op, t_chunk *ck)
{
	int	j;

	while (ck->i < ck->end - 1)
	{
		j = p_offset(s->a, ck->i);
		if (s->a.data[j] >= ck->start && s->a.data[j] < ck->end)
		{
			if (s->a.data[j] >= (ck->end - ck->start) / 2 + ck->start)
				pb(&s->a, &s->b, op);
			else
			{
				pb(&s->a, &s->b, op);
				rb(&s->b, op);
			}
			ck->i++;
		}
		else
			ra(&s->a, op);
	}
}
