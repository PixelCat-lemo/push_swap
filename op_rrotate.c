/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rrotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-lemo <pde-lemo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:58:44 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/11/30 18:12:48 by pde-lemo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rrotate(t_stack **stack)
{
	t_stack		*temp;

	if (!*stack || !(*stack)->next)
		return (0);
	temp = *stack;
	while (temp->next->next)
		temp = temp->next;
	temp->next->next = *stack;
	*stack = temp->next;
	temp->next = NULL;
	return (1);
}

void	rra(t_data *data)
{
	if (rrotate(&data->a))
	{
		ft_printf(1, "rra");
		data->moves->total_ops =+ 1;
		data->moves->rra_ops =+ 1;
	}
}

void	rrb(t_data *data)
{
	if (rrotate(&data->b))
	{
		ft_printf(1, "rrb");
		data->moves->total_ops =+ 1;
		data->moves->rrb_ops =+ 1;
	}
}

void	rrr(t_data *data)
{
	id (rrotate(&data->a) | rrotate(&data->b))
	{
		ft_printf(1, "rrr");
		data->moves->total_ops =+ 1;
		data->moves->rrr_ops =+ 1;
	}
}
