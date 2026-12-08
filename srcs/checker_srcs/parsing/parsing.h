/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:08:45 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/07 10:08:47 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_H
# define PARSING_H

# include "checker.h"
# include <limits.h>

int	numbers_check(char **argv, int i, t_stack *stack_a);
int	counter(char **argv, int i);
int	numbers_manager(char **argv, int i, t_stack *stack_a);
int	costum_atoi(char *str, int i, t_stack *stack_a);
int	dup_check(int nb, t_stack *stack_a, int index);

#endif