/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_alg_complex.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-lemo <pde-lemo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:38:57 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/07 16:56:03 by pde-lemo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	complexalgorithm(t_data *data)
{
	int		loop;
	int		bit;
	int		max;

	loop = 0;
	bit = 1;
	max = ft_stacksize(data->a) - 1;
	while (max / bit)
	{
		while (loop <= max)
		{
			if (!((data->a->index / bit) % 2))
				pb(data);
			else
				ra(data);
			loop++;
		}
		while (data->b)
			pa(data);
		loop = 0;
		bit *= 2;
	}
}
