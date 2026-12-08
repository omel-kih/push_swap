/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:08:36 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/08 15:48:50 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"
#include "libft.h"

int	execute_push_b(char *line, t_both_stacks *stacks)
{
	if (ft_strncmp(line, "pb", 3) == 0)
	{
		if (stacks->a.size > 0)
			pb(&stacks->a, &stacks->b);
		return (1);
	}
	return (0);
}

int	execute_swap_push(char *line, t_both_stacks *stacks)
{
	if (ft_strncmp(line, "sa", 3) == 0)
		sa(&stacks->a);
	else if (ft_strncmp(line, "sb", 3) == 0)
		sb(&stacks->b);
	else if (ft_strncmp(line, "ss", 3) == 0)
	{
		sa(&stacks->a);
		sb(&stacks->b);
	}
	else if (ft_strncmp(line, "pa", 3) == 0)
	{
		if (stacks->b.size > 0)
			pa(&stacks->a, &stacks->b);
	}
	else
		return (0);
	return (1);
}

int	execute_rotate(char *line, t_both_stacks *stacks)
{
	if (ft_strncmp(line, "ra", 3) == 0)
		ra(&stacks->a);
	else if (ft_strncmp(line, "rb", 3) == 0)
		rb(&stacks->b);
	else if (ft_strncmp(line, "rr", 3) == 0)
	{
		ra(&stacks->a);
		rb(&stacks->b);
	}
	else
		return (0);
	return (1);
}

int	execute_reverse_rotate(char *line, t_both_stacks *stacks)
{
	if (ft_strncmp(line, "rra", 4) == 0)
		rra(&stacks->a);
	else if (ft_strncmp(line, "rrb", 4) == 0)
		rrb(&stacks->b);
	else if (ft_strncmp(line, "rrr", 4) == 0)
	{
		rra(&stacks->a);
		rrb(&stacks->b);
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
