/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 09:48:17 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/05 10:09:57 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BENCH_H
# define BENCH_H

# include "printf.h"
# include "push_swap.h"

void	print_op_countmark(t_op_count *op, t_options *opt, t_stack *a);
void	operation_counters(t_op_count *op);
int		calculate_total_ops(t_op_count *op);
void	print_disorder(int *nbs, int size);
void	print_disorder(int *nbs, int size);

#ifndef BENCH_H
# define BENCH_H


# include <stddef.h>
# include <stdlib.h>
#include <unistd.h>
typedef struct s_bench
{
    double disorder;
    int total_ops;
    int sa;
    int sb;
    int ss;
    int pa;
    int pb;
    int ra;
    int rb;
    int rr;
    int rra;
    int rrb;
    int rrr;
}   t_bench;

typedef struct s_options
{
	int	strategy;
	int	benchmark;
}		t_options;

int calculate_total_ops(t_bench *bench);
double calculate_disorder(int *numbers, int size);
void print_benchmark(t_bench *bench, t_options *parss,int *nbs, int size);
#endif