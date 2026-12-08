/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:08:27 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/07 17:54:30 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include <stdlib.h>

typedef struct s_stack
{
	int		*data;
	int		head;
	int		size;
	int		capacity;
	int		state;
}			t_stack;

typedef struct s_both_stacks
{
	t_stack	a;
	t_stack	b;
}			t_both_stacks;

void		push_top(t_stack *stack, int value);
int			pop_top(t_stack *stack);
void		swap_top(t_stack *stack);
void		sa(t_stack *a);
void		sb(t_stack *b);
void		ss(t_stack *a, t_stack *b);
void		pa(t_stack *a, t_stack *b);
void		pb(t_stack *a, t_stack *b);

void		stack_ra(t_stack *s);
void		ra(t_stack *a);
void		rb(t_stack *b);
void		rr(t_stack *a, t_stack *b);

void		stack_rr(t_stack *s);
void		rra(t_stack *a);
void		rrb(t_stack *b);
void		rrr(t_stack *a, t_stack *b);

int			execute_operation(char *line, t_both_stacks *stacks);

int			is_sorted(t_stack *a);
int			remove_newline(char *line);
void		initi_stacks(t_both_stacks *stacks);
int			init_checker(char **av, t_both_stacks *stacks);
int			read_operations(t_both_stacks *stacks);

#endif