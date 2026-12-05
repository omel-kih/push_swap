/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 09:42:03 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/05 16:20:34 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SORTING_H
# define SORTING_H

# include "../operations/op_manager.h"
# include "../push_swap.h"

typedef struct s_chunk
{
	int	size;
	int	start;
	int	end;
	int	i;
}		t_chunk;

void	sort_manager(t_both_stacks *s, t_op_count *op, t_options ops);
void	hand_small(t_stack *a, t_stack *b, t_op_count *op);
int		to_rank(t_stack *a);

void	three_classes(t_stack *a, int *arr, t_op_count *op);
void	sort_three(t_stack *a, t_op_count *op);

void	sort_four(t_stack *a, t_stack *b, t_op_count *op);
int		find_min(t_stack *a, int size);
void	sort_five(t_stack *a, t_stack *b, t_op_count *op);

int		is_sorted(t_stack a);
int		p_offset(t_stack s, int index);
int		find_mini_pos(t_stack a);
void	rra_apply(t_stack *a, t_op_count *op, int pos);
void	ra_apply(t_stack *a, t_op_count *op, int pos);
void	simple_sort(t_stack *a, t_stack *b, t_op_count *op);

void	chunk_manager(t_both_stacks *s, t_op_count *op);
void	chunk_send(t_both_stacks *s, t_op_count *op, t_chunk *ck);
void	rott_a(t_stack *a, t_op_count *op, t_chunk *ck);
void	chunk_to_b(t_both_stacks *s, t_op_count *op, t_chunk *ck);
int		find_closest_rank(t_stack a, t_chunk ck);
int		ft_sqrt(int x);
void	rrb_apply(t_stack *b, t_op_count *op, int pos);
void	rb_apply(t_stack *b, t_op_count *op, int pos);
int		find_max(t_stack b);
void	b_rott(t_both_stacks *s, t_op_count *op);

void	radix_sort(t_both_stacks *s, t_op_count *op);
void	rest_send_a(t_both_stacks *s, t_op_count *op, int bit);
void	rest_send_b(t_both_stacks *s, t_op_count *op, int next_bit);
int		bits_count(int n);
void	print_op_countmark(t_op_count *op, t_options *opt, t_stack *a);
#endif