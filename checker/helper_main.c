/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_main.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: motolbix <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:51:40 by motolbix          #+#    #+#             */
/*   Updated: 2026/12/06 15:51:41 by motolbix         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"
#include "parsing.h"
#include "get_next_line.h"
#include "libft.h"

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

void	remove_newline(char *line)
{
	int	i;

	i = 0;
	while (line[i] && line[i] != '\n')
		i++;
	line[i] = '\0';
}

void	initi_stacks(t_both_stacks *stacks)
{
	stacks->a.data = NULL;
	stacks->a.head = 0;
	stacks->a.size = 0;
	stacks->a.capacity = 0;
	stacks->b.data = NULL;
	stacks->b.head = 0;
	stacks->b.size = 0;
	stacks->b.capacity = 0;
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

	line = get_next_line(0);
	while (line)
	{
		remove_newline(line);
		if (!execute_operation(line, stacks))
		{
			free(line);
			return (0);
		}
		free(line);
		line = get_next_line(0);
	}
	return (1);
}
