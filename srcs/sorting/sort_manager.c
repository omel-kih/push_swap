/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_manager.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:47:46 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/07 11:08:24 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../bench/bench.h"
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

void	sort_manager(t_both_stacks *s, t_op_count *op, t_options opt)
{
	if (to_rank(&s->a) == -1)
		return ;
	if (is_sorted(s->a) != 1)
	{
		if (s->a.size >= 2 && s->a.size <= 5)
			hand_small(&s->a, &s->b, op);
		else if (opt.strategy == 1)
			simple_sort(&s->a, &s->b, op);
		else if (opt.strategy == 2)
			chunk_manager(s, op);
		else if (opt.strategy == 3)
			radix_sort(s, op);
	}
	if (opt.benchmark == 1)
		print_op_countmark(op, &opt);
}
