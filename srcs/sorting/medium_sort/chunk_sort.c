/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 09:16:39 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/08 14:47:04 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sorting.h"

void	rrb_apply(t_stack *b, t_op_count *op, int pos)
{
	while (pos < b->size)
	{
		rrb(b, op);
		pos++;
	}
}

void	rb_apply(t_stack *b, t_op_count *op, int pos)
{
	while (pos > 0)
	{
		rb(b, op);
		pos--;
	}
}

int	find_max(t_stack b)
{
	int	i;
	int	max;
	int	pos;

	i = 0;
	pos = i;
	max = b.data[p_offset(b, i)];
	while (i < b.size)
	{
		if (max < b.data[p_offset(b, i)])
		{
			max = b.data[p_offset(b, i)];
			pos = i;
		}
		i++;
	}
	return (pos);
}

void	b_rott(t_both_stacks *s, t_op_count *op)
{
	int	max;

	while (s->b.size)
	{
		max = find_max(s->b);
		if (s->b.size - max < max)
			rrb_apply(&s->b, op, max);
		else
			rb_apply(&s->b, op, max);
		pa(&s->a, &s->b, op);
	}
}

void	chunk_manager(t_both_stacks *s, t_op_count *op)
{
	int		j;
	t_chunk	ck;

	ck.i = 0;
	ck.start = 0;
	ck.size = ft_sqrt(s->a.size) * 3;
	ck.end = ck.size;
	j = s->a.size;
	if (ck.end > j)
		ck.end = j;
	while (ck.i < j)
	{
		chunk_send(s, op, &ck);
		ck.start = ck.end;
		ck.end += ck.size;
		if (ck.end > j)
			ck.end = j;
	}
	b_rott(s, op);
}
