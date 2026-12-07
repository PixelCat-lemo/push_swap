/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-lemo <pde-lemo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:34:47 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/07 12:37:57 by pde-lemo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate(t_stack **stack)
{
	t_stack		*temp;

	if (!*stack || !(*stack)->next)
		return (0);
	temp = *stack;
	while (temp->next)
		temp = temp->next;
	temp->next = *stack;
	*stack = (*stack)->next;
	temp = temp->next;
	temp->next = NULL;
	return (1);
}

void	ra(t_data *data)
{
	if (rotate(&data->a))
	{
		ft_printf(1, "ra\n");
		data->moves.total_ops += 1;
		data->moves.ra_ops += 1;
	}
}

void	rb(t_data *data)
{
	if (rotate(&data->b))
	{
		ft_printf(1, "rb\n");
		data->moves.total_ops += 1;
		data->moves.rb_ops += 1;
	}
}

void	rr(t_data *data)
{
	if (rotate(&data->a) | rotate(&data->b))
	{
		ft_printf(1, "rr\n");
		data->moves.total_ops += 1;
		data->moves.rr_ops += 1;
	}
}
