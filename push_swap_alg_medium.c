/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_alg_medium.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-lemo <pde-lemo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 17:35:58 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/04 17:47:23 by pde-lemo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

static int	find_closest_chunk(t_data *data, size_t start, size_t end)
{
	t_stack	*temp;
	int		position;
	int		best;
	int		size;

	temp = data->a;
	size = ft_stacksize(data->a);
	best = INT_MAX;
	while (temp)
	{
		if ((size_t)temp->index >= start && (size_t)temp->index <= end)
		{
			position = pos(data->a, temp->index, size);
			if (abs(position) < abs(best))
				best = position;
		}
		temp = temp->next;
	}
	return (best);
}
static void	push_chunk(t_data *data, size_t start, size_t end)
{
	size_t	remaining;
	int		position;

	remaining = count_chunk(data->a, start, end);
	while (remaining > 0)
	{
		position = find_closest_chunk(data, start, end);
		extract(data, position, 'b');
		remaining--;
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
	if (lstasize == 2)
		return (sa(data));
	nbchunks = ft_sqrt(lstasize);
	chunksize = (lstasize + nbchunks - 1) / nbchunks;
	start = 0;
	while (start < lstasize)
	{
		end = start + chunksize - 1;
		if (end >= lstasize)
			end = lstasize - 1;
		push_chunk(data, start, end);
		start += chunksize;
	}
}
