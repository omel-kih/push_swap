/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_pushswap.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 18:55:08 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/08 20:12:01 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "op_manager.h"

void	sa(t_stack *a, t_op_count *op)
{
	if (a->size < 2)
		return ;
	swap_top(a);
	if (a->state == 1)
		ft_printf("sa\n");
	op->sa++;
}

void	sb(t_stack *b, t_op_count *op)
{
	if (b->size < 2)
		return ;
	swap_top(b);
	if (b->state == 1)
		ft_printf("sb\n");
	op->sb++;
}

void	ss(t_stack *a, t_stack *b, t_op_count *op)
{
	if (b->size < 2 && a->size < 2)
		return ;
	swap_top(a);
	swap_top(b);
	if (a->state == 1 && b->state == 1)
		ft_printf("ss\n");
	op->ss++;
}

void	pa(t_stack *a, t_stack *b, t_op_count *op)
{
	int	value;

	if (b->size == 0 || a->size == a->capacity)
		return ;
	value = pop_top(b);
	push_top(a, value);
	if (a->state == 1 && b->state == 1)
		ft_printf("pa\n");
	op->pa++;
}

void	pb(t_stack *a, t_stack *b, t_op_count *op)
{
	int	value;

	if (a->size == 0 || b->size == b->capacity)
		return ;
	value = pop_top(a);
	push_top(b, value);
	if (a->state == 1 && b->state == 1)
		ft_printf("pb\n");
	op->pb++;
}
