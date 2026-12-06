/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: motolbix <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 09:37:22 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/02 14:45:01 by motolbix         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	stack_ra(t_stack *s)
{
	int	bottom;

	if (s->size <= 1)
		return (0);
	bottom = (s->head + s->size) % s->capacity;
	s->data[bottom] = s->data[s->head];
	s->head = (s->head + 1) % s->capacity;
	return (1);
}
