/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bench.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-lemo <pde-lemo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:16:08 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/11/30 09:56:04 by pde-lemo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	print_benchmark(t_data *data)
{
	decimal_disorder(data->disorder, 1);
	printstratagy(data);
}

int	decimal_disorder(float num, int fd)
{
	int	percentage;
	int	integer;
	int	decimal;

	percentage = (int)(num * 10000);
	integer = percentage / 100;
	decimal = percentage % 100;
	ft_printf("[bench] disorder: %i.", integer);
	if (decimal < 10)
		ft_printf("0");
	ft_printf("%i%%\n", decimal);
	return (0);
}

int	printstratagy(t_data *data)
{
	if (data->algorithm == SIMPLE)
		ft_printf("[bench] strategy: SIMPLE / O(n2)\n");
	else if (data->algorithm == MEDIUM)
		ft_printf("[bench] strategy: MEDIUM / O(n√n)\n");
	else if (data->algorithm == COMPLEX)
		ft_printf("[bench] strategy: COMPLEX / O(n log n)\n");
	else if (data->algorithm == ADAPTIVE)
	{
		if (data->disorder < 0.2)
			ft_printf("[bench] strategy: ADAPTIVE / O(n2)\n");
		if (data->disorder >= 0.2 && data->disorder < 0.5)
			ft_printf("[bench] strategy: ADAPTIVE / O(n√n)\n");
		if (data->disorder >= 0.5)
			ft_printf("[bench] strategy: ADAPTIVE / O(n log n)\n");
	}
}

int	total_ops(const unsigned int total)
{
	ft_printf("[bench] total_ops: %i\n", total);
}

int	movescount(t_data data)
{
	ft_printf("[bench] sa: %i sb: %i ss: %i pa: %i pb: %i\n",
		sa, sb, ss, pa, pb);
	ft_printf("[bench] ra: %i rb: %i rr: %i rra: %i rrb: %i rrr: %i\n",
		sa, sb, ss, pa, pb, rrr);
}
