/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_pushswap.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 18:55:08 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/07 09:48:59 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	sa(t_stack *a)
{
	swap_top(a);
}

void	sb(t_stack *b)
{
	swap_top(b);
}

void	ss(t_stack *a, t_stack *b)
{
	swap_top(a);
	swap_top(b);
}

void	pa(t_stack *a, t_stack *b)
{
	int	value;

	value = pop_top(b);
	push_top(a, value);
}

void	pb(t_stack *a, t_stack *b)
{
	int	value;

	value = pop_top(a);
	push_top(b, value);
}
