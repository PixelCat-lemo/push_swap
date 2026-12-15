/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stackclear.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 14:42:19 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/15 16:21:51 by pde-paiv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_stackclear(t_stack **stack)
{
	t_stack	*temp;

	if (!stack)
		return ;
	while (*stack)
	{
		temp = (*stack)->next;
		ft_stackdelone(*stack);
		*stack = temp;
	}
	*stack = NULL;
}

void	ft_stackdelone(t_stack *stack)
{
	if (!stack)
		return ;
	free(stack);
}

void	free_data(t_data *data)
{
	ft_stackclear(&data->a);
	ft_stackclear(&data->b);
	free(data);
}
