/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rev_rotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: motolbix <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:19:16 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/02 14:45:23 by motolbix         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "checker.h"

int stack_rr(t_stack *s)
{
    int bottom;
    int new_head;

    if (s->size <= 1)
        return (0);
    bottom = (s->head + s->size - 1) % s->capacity;
    new_head = (s->head + s->capacity - 1) % s->capacity;
    s->data[new_head] = s->data[bottom];
    s->head = new_head;
    return (1);
}

