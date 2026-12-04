/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stackclear.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-lemo <pde-lemo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 14:42:19 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/04 17:46:01 by pde-lemo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_stackclear(t_stack **stack, void (*del)(void*))
{
	t_stack	*temp;

	if (!stack || !del)
		return ;
	while (*stack)
	{
		temp = (*stack)->next;
		ft_lstdelone(*stack, del);
		*stack = temp;
	}
	*stack = NULL;
}

void	ft_stackdelone(t_stack *stack, void (*del)(void*))
{
	if (!stack || !del)
		return ;
	del(stack->value);
	del(stack->index);
	free(stack);
}
