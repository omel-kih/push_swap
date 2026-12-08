/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rev_rotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:19:16 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/07 11:03:27 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	rra(t_stack *a)
{
	stack_rr(a);
}

void	rrb(t_stack *b)
{
	stack_rr(b);
}

void	rrr(t_stack *a, t_stack *b)
{
	stack_rr(a);
	stack_rr(b);
}

void	stack_rr(t_stack *s)
{
	int	bottom;
	int	new_head;

	if (s->size <= 1)
		return ;
	bottom = (s->head + s->size - 1) % s->capacity;
	new_head = (s->head + s->capacity - 1) % s->capacity;
	s->data[new_head] = s->data[bottom];
	s->head = new_head;
}
