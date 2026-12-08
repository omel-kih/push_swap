/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_res.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 18:55:53 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/07 14:43:09 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

int	clean_all(t_stack *stack)
{
	if (stack->data)
	{
		free(stack->data);
		stack->data = NULL;
	}
	stack->capacity = 0;
	stack->size = 0;
	return (-1);
}

int	dis_set(double dis)
{
	if (dis < 0.2)
		return (1);
	else if (dis >= 0.2 && dis < 0.5)
		return (2);
	else
		return (3);
}

int	parsing_res(char **argv, t_options *options, t_both_stacks *s,
		t_op_count *op)
{
	int	i;

	i = flags_set(argv, options);
	if (i == -1)
		return (-1);
	if (numbers_check(argv, i, &s->a) == -1)
		return (clean_all(&s->a));
	calculate_disorder(s->a.data, s->a.size, op);
	if (options->strategy == 0 || options->strategy == 4)
	{
		options->strategy = dis_set(op->dis);
		options->adaptive = 1;
	}
	s->b.data = malloc(sizeof(int) * s->a.capacity);
	if (!s->b.data)
		return (clean_all(&s->a));
	s->b.capacity = s->a.capacity;
	return (1);
}
