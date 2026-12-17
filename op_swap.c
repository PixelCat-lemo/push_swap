/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:28:12 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/17 17:48:40 by pde-paiv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	swap(t_stack **stack)
{
	t_stack		*temp;

	if (!*stack || !(*stack)->next)
		return (0);
	temp = *stack;
	*stack = (*stack)->next;
	temp->next = (*stack)->next;
	(*stack)->next = temp;
	return (1);
}

void	sa(t_data *data, int out)
{
	if (swap(&data->a))
	{
		if (out)
			ft_printf(1, "sa\n");
		data->moves.total_ops += 1;
		data->moves.sa_ops += 1;
	}
}

void	sb(t_data *data, int out)
{
	if (swap(&data->b))
	{
		if (out)
			ft_printf(1, "sb\n");
		data->moves.total_ops += 1;
		data->moves.sb_ops += 1;
	}
}

void	ss(t_data *data, int out)
{
	if ((swap(&data->a) | swap(&data->b)))
	{
		if (out)
			ft_printf(1, "ss\n");
		data->moves.total_ops += 1;
		data->moves.ss_ops += 1;
	}
}
