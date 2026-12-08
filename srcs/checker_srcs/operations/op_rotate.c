/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 09:37:22 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/07 11:03:32 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	ra(t_stack *a)
{
	stack_ra(a);
}

void	rb(t_stack *b)
{
	stack_ra(b);
}

void	rr(t_stack *a, t_stack *b)
{
	stack_ra(a);
	stack_ra(b);
}

void	stack_ra(t_stack *s)
{
	int	bottom;

	if (s->size <= 1)
		return ;
	bottom = (s->head + s->size) % s->capacity;
	s->data[bottom] = s->data[s->head];
	s->head = (s->head + 1) % s->capacity;
}
