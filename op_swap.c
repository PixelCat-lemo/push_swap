/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-lemo <pde-lemo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:28:12 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/11/30 18:12:48 by pde-lemo         ###   ########.fr       */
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

void	sa(t_data *data)
{
	if (swap(&data->a))
	{
		ft_printf(1, "sa");
		data->moves->total_ops =+ 1;
		data->moves->sa_ops =+ 1;
	}
}

void	sb(t_data *data)
{
	if (swap(&data->b))
	{
		ft_printf(1, "sb");
		data->moves->total_ops =+ 1;
		data->moves->sb_ops =+ 1;
	}
}

void	ss(t_data *data)
{
	if (swap(&data->a) | swap(&data->b))
	{
		ft_printf(1, "ss");
		data->moves->total_ops =+ 1;
		data->moves->ss_ops =+ 1;
	}
}
