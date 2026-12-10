/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_alg_simple.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:21:07 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/10 20:20:34 by pde-paiv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	target(int min_pos, int max_pos, int *max_check)
{
	int		min_temp;
	int		max_temp;

	if (min_pos >= 0)
		min_temp = min_pos;
	else
		min_temp = -min_pos;
	if (max_pos >= 0)
		max_temp = max_pos;
	else
		max_temp = -max_pos;
	if (min_temp <= (max_temp + 2))
	{
		*max_check = 0;
		return (min_pos);
	}
	else
	{
		*max_check = 1;
		return (max_pos);
	}
}

static int	sort_check(t_stack *stack, int min, int max, int *max_count)
{
	int		size;

	size = max - min + 1;
	while (min <= max)
	{
		if (min == stack->index)
		{
			min++;
			stack = stack->next;
		}
		else
			return (0);
	}
	if (size > ((*max_count) / 2))
		return (1);
	else
		return (0);
}

static int	extraction_loop(t_data *data, int s, int *max_count)
{
	int		min;
	int		max;
	int		p;
	int		max_check;

	min = 0;
	max = s - 1;
	max_check = 0;
	while (min <= max)
	{
		if (sort_check(data->a, min, max, max_count))
			return (1);
		p = target(pos(data->a, min, s), pos(data->a, max, s), &max_check);
		extract(data, p, 'b');
		if (!max_check)
			min++;
		else
		{
			rb(data, 1);
			max--;
			(*max_count)++;
		}
		s = max - min + 1;
	}
	return (0);
}

void	simplealgorithm(t_data *data)
{
	int		size;
	int		max_count;

	size = ft_stacksize(data->a);
	max_count = 0;
	if (!extraction_loop(data, size, &max_count))
	{
		while (max_count--)
			rrb(data, 1);
	}
	else
	{
		while (max_count--)
		{
			rrb(data, 1);
			pa(data, 1);
			ra(data, 1);
		}
	}
	while (data->b)
		pa(data, 1);
	if (data->bench == 1)
		print_benchmark(data);
}
