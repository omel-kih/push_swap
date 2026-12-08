/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:08:03 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/07 10:08:20 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"
#include "get_next_line.h"
#include "libft.h"
#include "parsing.h"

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
