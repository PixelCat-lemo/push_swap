/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_index.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-lemo <pde-lemo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:08:44 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/04 16:19:44 by pde-lemo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	indexer(t_data *data)
{
	t_stack		*comp;
	t_stack		*temp;
	int			i;

	comp = data->a;
	temp = data->a;
	i = 0;
	while (temp)
	{
		while (comp)
		{
			if (temp->value > comp->value)
				i++;
			comp = comp->next;
		}
		temp->index = i;
		temp = temp->next;
		comp = data->a;
		i = 0;
	}
}
