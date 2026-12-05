/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_units.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 09:47:19 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/05 16:33:12 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bench.h"

int	calculate_total_ops(t_op_count *op)
{
	int	total_ops;

	total_ops = op->sa + op->sb + op->ss + op->pa + op->pb + op->ra + op->rb
		+ op->rr + op->rra + op->rrb + op->rrr;
	return (total_ops);
}

void	operation_counters(t_op_count *op)
{
	ft_putstr_fd("[bench] sa: ", 2);
	ft_putnbr_fd(op->sa, 2);
	ft_putstr_fd("  sb: ", 2);
	ft_putnbr_fd(op->sb, 2);
	ft_putstr_fd("  ss: ", 2);
	ft_putnbr_fd(op->ss, 2);
	ft_putstr_fd("  pa: ", 2);
	ft_putnbr_fd(op->pa, 2);
	ft_putstr_fd("  pb: ", 2);
	ft_putnbr_fd(op->pb, 2);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("[bench] ra: ", 2);
	ft_putnbr_fd(op->ra, 2);
	ft_putstr_fd("  rb: ", 2);
	ft_putnbr_fd(op->rb, 2);
	ft_putstr_fd("  rr: ", 2);
	ft_putnbr_fd(op->rr, 2);
	ft_putstr_fd("  rra: ", 2);
	ft_putnbr_fd(op->rra, 2);
	ft_putstr_fd("  rrb: ", 2);
	ft_putnbr_fd(op->rrb, 2);
	ft_putstr_fd("  rrr: ", 2);
	ft_putnbr_fd(op->rrr, 2);
	ft_putstr_fd("\n", 2);
}
