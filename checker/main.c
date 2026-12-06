/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: motolbix <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:51:52 by motolbix          #+#    #+#             */
/*   Updated: 2026/12/06 15:52:12 by motolbix         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"
#include "parsing.h"
#include "get_next_line.h"
#include "libft.h"

int	error_exit(t_both_stacks *stacks)
{
	ft_putstr_fd("Error\n", 2);
	free(stacks->a.data);
	free(stacks->b.data);
	return (1);
}

int	main(int ac, char **av)
{
	t_both_stacks	stacks;

	if (ac == 1)
		return (0);
	initi_stacks(&stacks);
	if (!init_checker(av, &stacks))
		return (error_exit(&stacks));
	if (!read_operations(&stacks))
		return (error_exit(&stacks));
	if (is_sorted(&stacks.a) && stacks.b.size == 0)
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
	free(stacks.a.data);
	free(stacks.b.data);
	return (0);
}
