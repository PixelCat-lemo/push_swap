/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:34:47 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/17 17:46:08 by pde-paiv         ###   ########.fr       */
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

void	ra(t_data *data, int out)
{
	if (rotate(&data->a))
	{
		if (out)
			ft_printf(1, "ra\n");
		data->moves.total_ops += 1;
		data->moves.ra_ops += 1;
	}
}

void	rb(t_data *data, int out)
{
	if (rotate(&data->b))
	{
		if (out)
			ft_printf(1, "rb\n");
		data->moves.total_ops += 1;
		data->moves.rb_ops += 1;
	}
}

void	rr(t_data *data, int out)
{
	if ((rotate(&data->a) | rotate(&data->b)))
	{
		if (out)
			ft_printf(1, "rr\n");
		data->moves.total_ops += 1;
		data->moves.rr_ops += 1;
	}
}
