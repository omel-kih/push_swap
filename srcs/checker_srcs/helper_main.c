/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_main.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:08:16 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/08 15:46:06 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"
#include "get_next_line.h"
#include "libft.h"
#include "parsing.h"

int	is_sorted(t_stack *a)
{
	int	i;
	int	current;
	int	next;

	i = 0;
	while (i < a->size - 1)
	{
		current = a->data[(a->head + i) % a->capacity];
		next = a->data[(a->head + i + 1) % a->capacity];
		if (current > next)
			return (0);
		i++;
	}
	return (1);
}

int	remove_newline(char *line)
{
	int	i;

	i = 0;
	while (line[i] && line[i] != '\n')
		i++;
	if (line[i] != '\n')
		return (0);
	line[i] = '\0';
	return (1);
}

void	initi_stacks(t_both_stacks *stacks)
{
	stacks->a.data = NULL;
	stacks->a.head = 0;
	stacks->a.size = 0;
	stacks->a.capacity = 0;
	stacks->a.state = 0;
	stacks->b.data = NULL;
	stacks->b.head = 0;
	stacks->b.size = 0;
	stacks->b.capacity = 0;
	stacks->b.state = 0;
}

int	init_checker(char **av, t_both_stacks *stacks)
{
	if (numbers_check(av, 1, &stacks->a) == -1)
		return (0);
	stacks->b.data = malloc(sizeof(int) * stacks->a.capacity);
	if (!stacks->b.data)
		return (0);
	stacks->b.capacity = stacks->a.capacity;
	return (1);
}

int	read_operations(t_both_stacks *stacks)
{
	char	*line;
	int		valid;

	valid = 1;
	line = get_next_line(0);
	while (line)
	{
		if (valid)
		{
			if (!remove_newline(line) || !execute_operation(line, stacks))
				valid = 0;
		}
		free(line);
		line = get_next_line(0);
	}
	return (valid);
}
