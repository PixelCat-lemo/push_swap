/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_alg_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:19:52 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/15 16:21:59 by pde-paiv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Simple: min extraction
// Medium: Chunk-based sorting
// Complex: LSD Radix Sort

#include "push_swap.h"

int	choose_algorithm(t_data *data)
{
	if (ft_stacksize(data->a) <= 5)
		complexalgorithm(data);
	else if (data->algorithm == SIMPLE)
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

void	extract(t_data *data, int pos, char dest)
{
	if (dest == 'a')
	{
		if (pos > 0)
			while (pos-- > 0)
				rb(data, 1);
		else if (pos < 0)
			while (pos++ < 0)
				rrb(data, 1);
		pa(data, 1);
	}
	else if (dest == 'b')
	{
		if (pos > 0)
			while (pos-- > 0)
				ra(data, 1);
		else if (pos < 0)
			while (pos++ < 0)
				rra(data, 1);
		pb(data, 1);
	}
}

int	pos(t_stack *temp, int i, int size)
{
	int		p;

	p = 0;
	while (temp && temp->index != i)
	{
		temp = temp->next;
		p++;
	}
	if (!temp)
		return (INT_MAX);
	if (p <= (size / 2))
		return (p);
	else
		return (-(size - p));
}
