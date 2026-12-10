/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_alg_complex.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:38:57 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/10 20:18:57 by pde-paiv         ###   ########.fr       */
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
				pb(data, 1);
			else
				ra(data, 1);
		}
	}
	else if (target == 'a')
	{
		while (size--)
		{
			if (data->b->index >= split)
				pa(data, 1);
			else
				rb(data, 1);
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
				rra(data, 1);
		}
		sort(data, pivot, size - (size / 2), rr);
		back(data, min, size / 2);
	}
	if (data->a->index != min)
		sa(data, 1);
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
				rrb(data, 1);
		sort(data, pivot, size - (size / 2), 1);
		back(data, min, (size / 2));
	}
	else if (size == 2)
	{
		if (data->b->index == min)
			sb(data, 1);
		pa(data, 1);
		pa(data, 1);
	}
	else
		pa(data, 1);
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
