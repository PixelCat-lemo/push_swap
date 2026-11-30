/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-lemo <pde-lemo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:20:45 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/11/30 18:12:49 by pde-lemo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	push(t_stack **src, t_stack **dst)
{
	t_stack		*temp;

	if (!*src)
		return (0);
	temp = *src;
	*src = (*src)->next;
	temp->next = *dst;
	*dst = temp;
	return (1);
}

void	pa(t_data *data)
{
	if (push(&data->b, &data->a))
	{
		ft_printf(1, "pa\n");
		data->moves->total_ops =+ 1;
		data->moves->pa_ops =+ 1;
	}
}

void	pb(t_data *data)
{
	if (push(&data->a, &data->b))
	{
		ft_printf(1, "pb\n");
		data->moves->total_ops =+ 1;
		data->moves->pb_ops =+ 1;
	}
}
