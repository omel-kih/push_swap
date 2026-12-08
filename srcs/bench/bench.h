/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 09:48:17 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/06 12:44:09 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BENCH_H
# define BENCH_H

# include "printf.h"
# include "push_swap.h"

void	print_op_countmark(t_op_count *op, t_options *opt);
void	operation_counters(t_op_count *op);
int		calculate_total_ops(t_op_count *op);
void	print_disorder(t_op_count *op);

#endif