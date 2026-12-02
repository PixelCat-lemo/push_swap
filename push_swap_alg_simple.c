/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_alg_simple.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-lemo <pde-lemo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:21:07 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/02 15:22:25 by pde-lemo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	sortcheck(t_stack *temp, int i)
{
	while (temp)
	{
		if (temp->index != i)
			return (1);
		i++;
		temp = temp->next;
	}
	return (0);
}

void	simplealgorithm(t_data *data)
{
	int		i;
	int		size;
	int		max;
	int		pos;
	t_stack	*temp;

	i = 0;
	size = ft_stacksize(data->a);
	max = size;
	pos = 0;
	temp = data->a;
	while (i < (max - 2) && sortcheck(temp, i))
	{
		while (temp->index != i)
		{
			temp = temp->next;
			pos++;
		}
		if (pos <= (size / 2))
			while (data->a->index != i)
				ra(data);
		else
			while (data->a->index != i)
				rra(data);
		pb(data);
		i++;
		size--;
		pos = 0;
		temp = data->a;
	}
	if (data->a->index != i)
		sa(data);
	while (data->b)
		pa(data);
}

static void	extract()
{

}

static int	sortcheck(int i, t_stack *temp)
{
	while (temp)
	{
		if (temp->index != i)
			return (1);
		i++;
		temp = temp->next;
	}
	return (0);
}