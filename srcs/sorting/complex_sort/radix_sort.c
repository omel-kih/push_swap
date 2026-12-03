/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 19:48:15 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/03 20:41:56 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sorting.h"

void	radix_sort(t_stack *a, t_stack *b, t_op_count *op)
{
	int	circle;
	int	s;
	int	i;
	int	bit;

	bit = 0;
	s = a->size;
	circle = bits_count(a->size - 1);
	while (bit < circle)
	{
		i = 0;
		while (i < s)
		{
			if ((a->data[p_offset(*a, 0)] >> bit) & 1)
				ra(a, op);
			else
				pb(a, b, op);
			i++;
		}
		while (b->size)
			pa(a, b, op);
		if (is_sorted(*a))
			return ;
		bit++;
	}
}
