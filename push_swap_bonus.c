#include <unistd.h>

static int	read_line(char *op)
{
	int		i;
	int		r;
	char	c;

	i = 0;
	r = read(0, &c, 1);
	while (r > 0 && c != '\n')
	{
		if (i == 3)
			return (-1);
		op[i] = c;
		i++;
		r = read(0, &c, 1);
	}
	if (r < 0 || (ret == 0 && i > 0))
		return (-1);
	if (r == 0)
		return (0);
	op[i] = '\0';
	return (1);
}

static int	op_loop(t_data *data)
{
	char	op[4];
	int		ret;

	r = read_line(op);
	while (ret > 0)
	{
		if (!exec_op(data, op))
			return (0);
		r = read_line(op);
	}
	return (ret == 0);
}

static int	stack_check(t_data *data)
{
	int		i;
	t_stack *temp;

	i = 0;
	temp = data->a;
	if (data->b)
		return (0);
	while (temp)
	{
		if (temp->index != i)
			return (0);
		i++;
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
	if (!run_checker)
	{
		ft_stackclear(&data->a);
		ft_stackclear(&data->b);
		return (ft_printf(2, "Error\n"), free(data), 1);
	}
	if (!stack_check)
	{
		ft_stackclear(&data->a);
		ft_stackclear(&data->b);
		return (ft_printf(1, "KO\n"), free(data), 1);
	}
	return (ft_printf(1, "OK\n"), ft_stackclear(&data->a), free(data), 1);
}