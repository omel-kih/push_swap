/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_units.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 19:48:12 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/04 13:54:07 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sorting.h"

void	rest_send_a(t_both_stacks *s, t_op_count *op, int *bit)
{
	int	i;
	int sz = s->a.size;

	i = 0;
	while (i < sz)
	{
		if ((s->a.data[p_offset(s->a, 0)] >> *bit) & 1)
			ra(&s->a, op);
		else
			pb(&s->a, &s->b, op);
		i++;
	}
}

void	rest_send_b(t_both_stacks *s, t_op_count *op, int *bit)
{
	int	i;
	int	b;
	int sz = s->b.size;

	b = (*bit) + 1;
	i = 0;
	while (i < sz)
	{
		if ((s->a.data[p_offset(s->a, 0)] >> b) & 1)
			rb(&s->b, op);
		else
			pa(&s->a, &s->b, op);
		i++;
	}
}

int	bits_count(int n)
{
	int	count;

	if (n <= 1)
		return ;
	count = 0;
	while (n)
	{
		count++;
		n = n >> 1;
	}
	return (count);
}
