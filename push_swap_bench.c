/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bench.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-lemo <pde-lemo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:16:08 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/11/30 18:12:48 by pde-lemo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	print_benchmark(t_data *data)
{
	decimal_disorder(data->disorder);
	printstratagy(data);
}

int	decimal_disorder(double num)
{
	int	percentage;
	int	integer;
	int	decimal;

	percentage = (int)(num * 10000 + 0.5);
	integer = percentage / 100;
	decimal = percentage % 100;
	ft_printf(2, "[bench] disorder: %i.", integer);
	if (decimal < 10)
		ft_printf(2, "0");
	ft_printf(2, "%i%%\n", decimal);
	return (0);
}

int	printstratagy(t_data *data)
{
	if (data->algorithm == SIMPLE)
		ft_printf(2, "[bench] strategy: SIMPLE / O(n2)\n");
	else if (data->algorithm == MEDIUM)
		ft_printf(2, "[bench] strategy: MEDIUM / O(n√n)\n");
	else if (data->algorithm == COMPLEX)
		ft_printf(2, "[bench] strategy: COMPLEX / O(n log n)\n");
	else if (data->algorithm == ADAPTIVE)
	{
		if (data->disorder < 0.2)
			ft_printf(2, "[bench] strategy: ADAPTIVE / O(n2)\n");
		if (data->disorder >= 0.2 && data->disorder < 0.5)
			ft_printf(2, "[bench] strategy: ADAPTIVE / O(n√n)\n");
		if (data->disorder >= 0.5)
			ft_printf(2, "[bench] strategy: ADAPTIVE / O(n log n)\n");
	}
}

int	movescount(t_data data)
{
	ft_printf(2, "[bench] total_ops: %i\n", data.moves.total_ops);
	ft_printf(2, "[bench] sa: %i sb: %i ss: %i pa: %i pb: %i\n",
		sa, sb, ss, pa, pb);
	ft_printf(2, "[bench] ra: %i rb: %i rr: %i rra: %i rrb: %i rrr: %i\n",
		sa, sb, ss, pa, pb, rrr);
}
