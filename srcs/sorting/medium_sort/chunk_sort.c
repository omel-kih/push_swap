/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 09:16:39 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/01 13:35:37 by omel-kih         ###   ########.fr       */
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

int	chunk_manager(t_stack *a, t_stack *b, t_op_count *op)
{
	int	start;
	int	chunk_size;
	int	i;
	int end;

	i = 0;
	start = 0;
	chunk_size = ft_sqrt(a->size);
	end = chunk_size - 1;
	while (1)
	{
		if (a->data[p_offset(*a, i)] >= start && a->data[p_offset(*a, i)] <= end)
		{
			if (i >= end / 2)
				pb(a, b, op);
			else 
			{
				
			}
		}
	}
}
