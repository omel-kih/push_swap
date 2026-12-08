/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_benchmark.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:50:30 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/07 14:51:12 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bench.h"

void	print_disorder(t_op_count *op)
{
	double	disorder;
	double	per;
	double	decimal_part;
	int		integer_part;
	int		decimal;

	disorder = op->dis;
	per = disorder * 100;
	integer_part = (int)per;
	decimal_part = per - integer_part;
	decimal = (int)(decimal_part * 100);
	ft_putnbr_fd(integer_part, 2);
	ft_putchar_fd('.', 2);
	if (decimal < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(decimal, 2);
	ft_putstr_fd("%\n", 2);
}

void	print_ada(t_options *opt)
{
	if (opt->strategy == 1)
		ft_putstr_fd("[bench] strategy : Adaptive / O(n * n)\n", 2);
	else if (opt->strategy == 2)
		ft_putstr_fd("[bench] strategy : Adaptive / O(n√n)\n", 2);
	else if (opt->strategy == 3)
		ft_putstr_fd("[bench] strategy : Adaptive / O(n log n)\n", 2);
}

void	print_op_countmark(t_op_count *op, t_options *opt)
{
	ft_putstr_fd("[bench] disorder :", 2);
	print_disorder(op);
	if (opt->adaptive == 1)
		print_ada(opt);
	else if (opt->strategy == 1)
		ft_putstr_fd("[bench] strategy : Simple / O(n * n) \n", 2);
	else if (opt->strategy == 2)
		ft_putstr_fd("[bench] strategy : Medium / O(n√n)  \n", 2);
	else if (opt->strategy == 3)
		ft_putstr_fd("[bench] strategy : Complex / O(n log n) \n", 2);
	ft_putstr_fd("[bench] total_ops : ", 2);
	ft_putnbr_fd(calculate_total_ops(op), 2);
	ft_putstr_fd("\n", 2);
	operation_counters(op);
}
