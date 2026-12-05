/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_units.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 19:48:12 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/05 09:26:31 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sorting.h"

void	rest_send_a(t_both_stacks *s, t_op_count *op, int bit)
{
	int	i;
	int	sz;
	int	rank;

	i = 0;
	sz = s->a.size;
	while (i < sz)
	{
		rank = s->a.data[p_offset(s->a, 0)];
		if ((rank >> bit) & 1)
			ra(&s->a, op);
		else
			pb(&s->a, &s->b, op);
		i++;
	}
}

void	rest_send_b(t_both_stacks *s, t_op_count *op, int next_bit)
{
	int	i;
	int	sz;
	int	rank;

	i = 0;
	sz = s->b.size;
	while (i < sz)
	{
		rank = s->b.data[p_offset(s->b, 0)];
		if (((rank >> next_bit) & 1) == 0)
			rb(&s->b, op);
		else
			pa(&s->a, &s->b, op);
		i++;
	}
}

int	bits_count(int n)
{
	int	count;

	count = 0;
	while (n > 0)
	{
		count++;
		n = n >> 1;
	}
	return (count);
}
