/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bench.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:16:08 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/02 15:25:09 by pde-paiv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	print_benchmark(t_data *data)
{
	decimal_disorder(data->disorder);
	print_strategy(data);
	movescount(data);
	return (0);
}

static int	decimal_disorder(double num)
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

static int	print_strategy(t_data *data)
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
		else if (data->disorder >= 0.2 && data->disorder < 0.5)
			ft_printf(2, "[bench] strategy: ADAPTIVE / O(n√n)\n");
		else
			ft_printf(2, "[bench] strategy: ADAPTIVE / O(n log n)\n");
	}
	return (0);
}

static int	movescount(t_data *data)
{
	ft_printf(2, "[bench] total_ops: %i\n", data->moves.total_ops);
	ft_printf(2, "[bench] sa: %i sb: %i ss: %i pa: %i pb: %i\n",
		data->moves.sa_ops, data->moves.sb_ops, data->moves.ss_ops,
		data->moves.pa_ops, data->moves.pb_ops);
	ft_printf(2, "[bench] ra: %i rb: %i rr: %i rra: %i rrb: %i rrr: %i\n",
		data->moves.ra_ops, data->moves.rb_ops, data->moves.rr_ops,
		data->moves.rra_ops, data->moves.rrb_ops, data->moves.rrr_ops);
	return (0);
}
