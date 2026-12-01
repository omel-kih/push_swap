/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_manager.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:47:46 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/01 12:39:41 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sorting.h"

int	to_rank(t_stack *a)
{
	int	*arr;
	int	i;
	int	j;
	int	res;

	arr = malloc(sizeof(int) * a->size);
	if (!arr)
		return (-1);
	i = 0;
	while (i < a->size)
	{
		j = 0;
		res = 0;
		while (j < a->size)
		{
			if (a->data[p_offset(*a, i)] > a->data[p_offset(*a, j)])
				res++;
			j++;
		}
		arr[i] = res;
		i++;
	}
	free(a->data);
	a->data = arr;
	return (1);
}

void	hand_small(t_stack *a, t_stack *b, t_op_count *op)
{
	if (a->size == 2)
	{
		if (a->data[a->head] > a->data[(a->head + 1) % a->capacity])
			sa(a, op);
		return ;
	}
	else if (a->size == 3)
	{
		sort_three(a, op);
		return ;
	}
	else if (a->size == 4)
	{
		sort_four(a, b, op);
		return ;
	}
	else if (a->size == 5)
	{
		sort_five(a, b, op);
		return ;
	}
}

void	sort_manager(t_stack *a, t_stack *b, t_op_count *op)
{
	if (is_sorted(*a) == 1)
		return ;
	if (to_rank(a) == -1)
		return ;
	if (a->size >= 2 && a->size <= 5)
		hand_small(a, b, op);
	else
		simple_sort(a, b, op);
}
