/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_alg_complex.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-lemo <pde-lemo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:38:57 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/10 10:06:54 by pde-lemo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	back(t_data *data, int min, int size);

static int	split(t_data *data, int min, int size, char target)
{
	int		split;

	split = min + (size / 2);
	if (target == 'b')
	{
		while (size--)
		{
			if (data->a->index < split)
				pb(data);
			else
				ra(data);
		}
	}
	else if (target == 'a')
	{
		while (size--)
		{
			if (data->b->index >= split)
				pa(data);
			else
				rb(data);
		}
	}
	return (split);
}

static void	sort(t_data *data, int min, int size, int rr)
{
	int		pivot;
	int		loop;

	pivot = 0;
	loop = size - (size / 2);
	if (size > 2)
	{
		pivot = split(data, min, size, 'b');
		if (rr)
		{
			while (loop--)
				rra(data);
		}
		sort(data, pivot, size - (size / 2), rr);
		back(data, min, size / 2);
	}
	if (data->a->index != min)
		sa(data);
}

static void	back(t_data *data, int min, int size)
{
	int		pivot;
	int		loop;

	pivot = 0;
	loop = size / 2;
	if (size > 2)
	{
		pivot = split(data, min, size, 'a');
		if (min)
			while (loop--)
				rrb(data);
		sort(data, pivot, size - (size / 2), 1);
		back(data, min, (size / 2));
	}
	else if (size == 2)
	{
		if (data->b->index == min)
			sb(data);
		pa(data);
		pa(data);
	}
	else
		pa(data);
}

void	complexalgorithm(t_data *data)
{
	int		min;
	int		size;

	min = 0;
	size = ft_stacksize(data->a);
	sort(data, min, size, 0);
	if (data->bench == 1)
		print_benchmark(data);
}
