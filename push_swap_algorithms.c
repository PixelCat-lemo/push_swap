/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_algorithms.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-lemo <pde-lemo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:19:52 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/11/30 18:11:44 by pde-lemo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Simple: min extraction
// Medium: Chunk-based sorting
// Complex: LSD Radix Sort

#include "push_swap.h"

int	choose_algorithm(t_data *data)
{
	if (data->algorithm == SIMPLE)
		simplealgorithm(data);
	else if (data->algorithm == MEDIUM)
		mediumalgorithm(data);
	else if (data->algorithm == COMPLEX)
		complexalgorithm(data);
	else if (data->algorithm == ADAPTIVE)
	{
		if (data->disorder < 0.2)
			simplealgorithm(data);
		if (data->disorder >= 0.2 && data->disorder < 0.5)
			mediumalgorithm(data);
		if (data->disorder >= 0.5)
			complexalgorithm(data);
	}
	return (0);
}

void	simplealgorithm(t_data *data)	// min extraction
{
	int		i;
	int		size;
	int 	max;
	int		pos;
	t_stack	*temp;

	i = 0;
	size = ft_stacksize(data->a);
	max = size;
	pos = 1;
	temp = data->a;
	while (i < (max - 2))
	{
		while (temp->index != i)
		{
			temp = temp->next;
			pos++;
		}
		if (pos < (size / 2))
			while (data->a->index != i)
				ra(data);
		else
			while (data->a->index != i)
				rra(data);
		pb(data);
		i++;
		size--;
		pos = 1;
		temp = data->a;
	}
	if (data->a->index != i)
		sa(data);
	while (data->b)
		pa(data);
}

t_data	mediumalgorithm(t_data *data)
{
	total_ops();
}

t_data	complexalgorithm(t_data *data)
{
	total_ops();
}
