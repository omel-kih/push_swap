/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_res.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 18:55:53 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/05 16:42:25 by omel-kih         ###   ########.fr       */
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

int	dis_set(t_stack a)
{
	int	dis;

	dis = calculate_disorder(a.data, a.size);
	if (dis < 0.2)
		return (1);
	if (dis >= 0.2 && dis < 0.5)
		return (2);
	if (dis >= 0.5)
		return (3);
	return (1);
}

int	parsing_res(char **argv, t_options *options, t_both_stacks *s)
{
	int	i;

	i = flags_set(argv, options);
	if (i == -1)
		return (-1);
	if (options->strategy == 0 || options->strategy == 4)
		options->strategy = dis_set(s->a);
	if (numbers_check(argv, i, &s->a) == -1)
		return (clean_all(&s->a));
	s->b.data = malloc(sizeof(int) * s->a.capacity);
	if (!s->b.data)
		return (clean_all(&s->a));
	s->b.capacity = s->a.capacity;
	return (1);
}
