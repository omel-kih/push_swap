/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 19:48:15 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/04 13:56:43 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sorting.h"

void	radix_sort(t_both_stacks *s, t_op_count *op)
{
	int	circle;
	int	bit;

	bit = 0;
	circle = bits_count(s->a.size - 1);
	while (bit < circle)
	{
		rest_send_a(s, op, &bit);
		rest_send_b(s, op, &bit);
		if (is_sorted(s->a))
			return ;
		bit++;
	}
}
