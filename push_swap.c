/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-lemo <pde-lemo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:45:02 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/10 17:16:05 by pde-lemo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// validate arguments
// calculate indexes
// calculate disorder
// choose algorithm
// O(n2)
// O(n√n)
// O(n log n)
// sort stack A
t_data	*init_data(void)
{
	t_data	*data;

	data = ft_calloc(1, sizeof(t_data));
	if (!data)
		return (NULL);
	data->algorithm = ADAPTIVE;
	return (data);
}

double	disordercalc(t_stack *a)
{
	int		disorder;
	int		total;
	t_stack	*temp;
	t_stack	*temp_comp;

	disorder = 0;
	total = 0;
	temp = a;
	temp_comp = a->next;
	while (temp_comp)
	{
		while (temp_comp)
		{
			if (temp->value > temp_comp->value)
				disorder++;
			temp_comp = temp_comp->next;
			total++;
		}
		temp = temp->next;
		temp_comp = temp->next;
	}
	if (disorder == 0)
		return (0);
	return ((double)disorder / (double)total);
}

int	main(int argc, char **argv)
{
	t_data	*data;

	if (argc <= 1)
		return (0);
	data = init_data();
	if (!data)
		return (1);
	if (!parse_input(argc, argv, data))
	{
		ft_stackclear(&data->a);
		return (ft_printf(2, "Error\n"), free(data), 1);
	}
	data->disorder = disordercalc(data->a);
	if (data->disorder == 0 && data->bench == 1)
		return (print_benchmark(data), free_data(data), 0);
	else if (data->disorder == 0)
		return (free_data(data), 0);
	indexer(data);
	choose_algorithm(data);
	return (ft_stackclear(&data->a), ft_stackclear(&data->b), free(data), 0);
}
