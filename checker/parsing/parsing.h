#ifndef PARSING_H
# define PARSING_H

# include "checker.h"
# include <limits.h>

int     numbers_check(char **argv, int i, t_stack *stack_a);
int     counter(char **argv, int i);
int     numbers_manager(char **argv, int i, t_stack *stack_a);
int     costum_atoi(char *str, int i, t_stack *stack_a);
int     dup_check(int nb, t_stack *stack_a, int index);

#endif