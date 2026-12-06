/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: motolbix <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:51:07 by motolbix          #+#    #+#             */
/*   Updated: 2026/12/06 15:51:28 by motolbix         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"
#include "libft.h"

int	execute_push_b(char *line, t_both_stacks *stacks)
{
	if (ft_strncmp(line, "pb", 3) == 0)
	{
		if (stacks->a.size > 0)
			push_top(&stacks->b, pop_top(&stacks->a));
		return (1);
	}
	return (0);
}

int	execute_swap_push(char *line, t_both_stacks *stacks)
{
	if (ft_strncmp(line, "sa", 3) == 0)
		swap_top(&stacks->a);
	else if (ft_strncmp(line, "sb", 3) == 0)
		swap_top(&stacks->b);
	else if (ft_strncmp(line, "ss", 3) == 0)
	{
		swap_top(&stacks->a);
		swap_top(&stacks->b);
	}
	else if (ft_strncmp(line, "pa", 3) == 0)
	{
		if (stacks->b.size > 0)
			push_top(&stacks->a, pop_top(&stacks->b));
	}
	else
		return (0);
	return (1);
}

int	execute_rotate(char *line, t_both_stacks *stacks)
{
	if (ft_strncmp(line, "ra", 3) == 0)
		stack_ra(&stacks->a);
	else if (ft_strncmp(line, "rb", 3) == 0)
		stack_ra(&stacks->b);
	else if (ft_strncmp(line, "rr", 3) == 0)
	{
		stack_ra(&stacks->a);
		stack_ra(&stacks->b);
	}
	else
		return (0);
	return (1);
}

int	execute_reverse_rotate(char *line, t_both_stacks *stacks)
{
	if (ft_strncmp(line, "rra", 4) == 0)
		stack_rr(&stacks->a);
	else if (ft_strncmp(line, "rrb", 4) == 0)
		stack_rr(&stacks->b);
	else if (ft_strncmp(line, "rrr", 4) == 0)
	{
		stack_rr(&stacks->a);
		stack_rr(&stacks->b);
	}
	else
		return (0);
	return (1);
}

int	execute_operation(char *line, t_both_stacks *stacks)
{
	if (execute_swap_push(line, stacks))
		return (1);
	if (execute_push_b(line, stacks))
		return (1);
	if (execute_rotate(line, stacks))
		return (1);
	if (execute_reverse_rotate(line, stacks))
		return (1);
	return (0);
}
