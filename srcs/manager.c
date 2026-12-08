/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   manager.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 19:01:30 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/07 14:37:00 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bench/bench.h"
#include "parsing/parsing.h"
#include "sorting/sorting.h"

void	init_stacks(t_both_stacks *stacks)
{
	stacks->a.data = NULL;
	stacks->a.head = 0;
	stacks->a.size = 0;
	stacks->a.capacity = 0;
	stacks->a.state = 1;
	stacks->b.data = NULL;
	stacks->b.head = 0;
	stacks->b.size = 0;
	stacks->b.capacity = 0;
	stacks->b.state = 1;
}

int	error_upt(void)
{
	ft_putstr_fd("Error\n", 2);
	return (0);
}

int	manager(char **argv, t_options *options, t_both_stacks *stacks,
		t_op_count *op)
{
	ft_bzero(op, sizeof(t_op_count));
	init_stacks(stacks);
	if (parsing_res(argv, options, stacks, op) == -1)
		return (error_upt());
	sort_manager(stacks, op, *options);
	if (stacks->a.data)
	{
		clean_all(&stacks->a);
		clean_all(&stacks->b);
	}
	return (0);
}
