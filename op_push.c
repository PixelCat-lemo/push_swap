/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:20:45 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/17 17:47:00 by pde-paiv         ###   ########.fr       */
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

void	pa(t_data *data, int out)
{
	if (push(&data->b, &data->a))
	{
		if (out)
			ft_printf(1, "pa\n");
		data->moves.total_ops += 1;
		data->moves.pa_ops += 1;
	}
}

void	pb(t_data *data, int out)
{
	if (push(&data->a, &data->b))
	{
		if (out)
			ft_printf(1, "pb\n");
		data->moves.total_ops += 1;
		data->moves.pb_ops += 1;
	}
}
