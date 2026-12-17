/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rrotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:58:44 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/17 17:47:51 by pde-paiv         ###   ########.fr       */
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

void	rra(t_data *data, int out)
{
	if (rrotate(&data->a))
	{
		if (out)
			ft_printf(1, "rra\n");
		data->moves.total_ops += 1;
		data->moves.rra_ops += 1;
	}
}

void	rrb(t_data *data, int out)
{
	if (rrotate(&data->b))
	{
		if (out)
			ft_printf(1, "rrb\n");
		data->moves.total_ops += 1;
		data->moves.rrb_ops += 1;
	}
}

void	rrr(t_data *data, int out)
{
	if ((rrotate(&data->a) | rrotate(&data->b)))
	{
		if (out)
			ft_printf(1, "rrr\n");
		data->moves.total_ops += 1;
		data->moves.rrr_ops += 1;
	}
}
