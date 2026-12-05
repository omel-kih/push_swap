/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 19:48:15 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/05 09:23:07 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sorting.h"

void	radix_sort(t_both_stacks *s, t_op_count *op)
{
	int	circle;
	int	bit;

	if (s->a.size <= 1 || is_sorted(s->a))
		return ;
	circle = bits_count(s->a.size - 1);
	bit = 0;
	while (bit < circle)
	{
		rest_send_a(s, op, bit);
		if (bit + 1 < circle)
			rest_send_b(s, op, bit + 1);
		else
		{
			while (s->b.size)
				pa(&s->a, &s->b, op);
		}
		bit++;
	}
}
