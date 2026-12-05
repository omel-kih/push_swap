/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calculate_disorder.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kih <omel-kih@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:51:23 by omel-kih          #+#    #+#             */
/*   Updated: 2026/12/05 16:23:48 by omel-kih         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test.h"

double	calculate_disorder(int *numbers, int size)
{
	int	i;
	int	j;
	int	mis;
	int	total_pairs;

	i = 0;
	j = 0;
	mis = 0;
	total_pairs = 0;
	if (size < 2)
		return (0);
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (numbers[j] < numbers[i])
				mis += 1;
			j++;
		}
		i++;
	}
	total_pairs = ((size * size) - (size * 1)) / 2;
	return ((double)mis / total_pairs);
}
