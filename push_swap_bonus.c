/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 20:29:22 by pde-paiv          #+#    #+#             */
/*   Updated: 2026/12/15 17:04:09 by pde-paiv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	read_line(char *op)
{
	int		i;
	int		r;
	char	c;

	i = 0;
	r = read(0, &c, 1);
	while (r > 0 && c != '\n')
	{
		if (i == 3 || c == '\0')
			return (-1);
		op[i] = c;
		i++;
		r = read(0, &c, 1);
	}
	if (r < 0 || (r == 0 && i > 0))
		return (-1);
	if (r == 0)
		return (0);
	op[i] = '\0';
	return (1);
}

static int	exec_op(t_data *data, char *op)
{
	if (!ft_strcmp(op, "pa"))
		pa(data, 0);
	else if (!ft_strcmp(op, "pb"))
		pb(data, 0);
	else if (!ft_strcmp(op, "ra"))
		ra(data, 0);
	else if (!ft_strcmp(op, "rb"))
		rb(data, 0);
	else if (!ft_strcmp(op, "rr"))
		rr(data, 0);
	else if (!ft_strcmp(op, "rra"))
		rra(data, 0);
	else if (!ft_strcmp(op, "rrb"))
		rrb(data, 0);
	else if (!ft_strcmp(op, "rrr"))
		rrr(data, 0);
	else if (!ft_strcmp(op, "sa"))
		sa(data, 0);
	else if (!ft_strcmp(op, "sb"))
		sb(data, 0);
	else if (!ft_strcmp(op, "ss"))
		ss(data, 0);
	else
		return (0);
	return (1);
}

static int	op_loop(t_data *data)
{
	char	op[5];
	int		r;

	r = read_line(op);
	while (r > 0)
	{
		if (!exec_op(data, op))
			return (0);
		r = read_line(op);
	}
	return (r == 0);
}

static int	stack_check(t_data *data)
{
	t_stack	*temp;

	temp = data->a;
	if (data->b)
		return (0);
	while (temp && temp->next)
	{
		if (temp->value > temp->next->value)
			return (0);
		temp = temp->next;
	}
	return (1);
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
	if (!op_loop(data))
		return (ft_printf(2, "Error\n"), free_data(data), 1);
	if (!stack_check(data))
		return (ft_printf(1, "KO\n"), free_data(data), 1);
	return (ft_printf(1, "OK\n"), ft_stackclear(&data->a), free(data), 1);
}
