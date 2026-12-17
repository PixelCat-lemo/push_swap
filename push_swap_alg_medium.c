/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_alg_medium.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-lemo <pde-lemo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 17:35:58 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/17 19:35:49 by pde-lemo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_back_sorted(t_data *data, size_t size)
{
	int		position;
	size_t	b_size;

	b_size = ft_stacksize(data->b);
	while (size > 0)
	{
		position = pos(data->b, size - 1, b_size);
		if (position == INT_MAX)
			return ;
		extract(data, position, 'a');
		size--;
		b_size--;
	}
}

static size_t	count_chunk(t_stack *a, size_t start, size_t end)
{
	size_t	count;

	count = 0;
	while (a)
	{
		if ((size_t)a->index >= start && (size_t)a->index <= end)
			count++;
		a = a->next;
	}
	return (count);
}

static int	find_closest_chunk(t_data *data, size_t start, size_t end,
	size_t size)
{
	t_stack	*temp;
	int		position;
	int		best;

	temp = data->a;
	position = 0;
	best = INT_MAX;
	while (temp)
	{
		if ((size_t)temp->index >= start && (size_t)temp->index <= end)
		{
			if (position <= size / 2)
			{
				if (best == INT_MAX || position < ft_abs(best))
					best = position;
			}
			else if (best == INT_MAX || size - position < ft_abs(best))
				best = position - size;
		}
		temp = temp->next;
		position++;
	}
	return (best);
}

static void	push_chunk(t_data *data, size_t start, size_t end, size_t size)
{
	size_t	remaining;
	int		position;
	size_t	middle;

	remaining = count_chunk(data->a, start, end);
	middle = start + (end - start) / 2;
	while (remaining > 0)
	{
		position = find_closest_chunk(data, start, end, size);
		extract(data, position, 'b');
		if (data->b && (size_t)data->b->index < middle)
			rb(data, 1);
		remaining--;
		size--;
	}
}

void	mediumalgorithm(t_data *data)
{
	size_t	lstasize;
	size_t	chunksize;
	size_t	nbchunks;
	size_t	start;
	size_t	end;

	lstasize = ft_stacksize(data->a);
	nbchunks = ft_sqrt(lstasize);
	chunksize = (lstasize + nbchunks - 1) / nbchunks;
	start = 0;
	while (start < lstasize)
	{
		end = start + chunksize - 1;
		if (end >= lstasize)
			end = lstasize - 1;
		push_chunk(data, start, end, lstasize);
		start += chunksize;
	}
	push_back_sorted(data, lstasize);
	if (data->bench == 1)
		print_benchmark(data);
}
