#ifndef CHECKER_H
# define CHECKER_H

# include <stdlib.h>

typedef struct s_stack
{
	int		*data;
	int		head;
	int		size;
	int		capacity;
}	t_stack;

typedef struct s_both_stacks
{
	t_stack	a;
	t_stack	b;
}	t_both_stacks;

/* Stack operations */
int		push_top(t_stack *s, int value);
int		pop_top(t_stack *s);
void	swap_top(t_stack *s);
int		stack_ra(t_stack *s);
int		stack_rr(t_stack *s);

/* Checker operations */
int		execute_operation(char *line, t_both_stacks *stacks);

/* Main helpers */
int		is_sorted(t_stack *a);
void	remove_newline(char *line);
void	initi_stacks(t_both_stacks *stacks);
int		init_checker(char **av, t_both_stacks *stacks);
int		read_operations(t_both_stacks *stacks);

#endif