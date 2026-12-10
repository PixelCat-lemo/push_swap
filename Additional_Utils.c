/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Additional_Utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-paiv <pde-paiv@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:38:50 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/12/10 20:03:56 by pde-paiv         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_split(char **arr)
{
	int	i;

	i = 0;
	if (!arr)
		return ;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

void	free_data(t_data *data)
{
	ft_stackclear(&data->a);
	ft_stackclear(&data->b);
	free(data);
}

int	ft_sqrt(int nb)
{
	int	i;
	int	prev;

	if (nb <= 0)
		return (0);
	if (nb == 1)
		return (1);
	i = nb / 2;
	prev = 0;
	while (i != prev)
	{
		prev = i;
		i = (i + nb / i) / 2;
		if (i > prev)
		{
			i = prev;
			break ;
		}
	}
	if (i * i < nb)
		return (i + 1);
	return (i);
}

unsigned long	ft_abs(unsigned long n)
{
	if (n < 0)
		return ((unsigned long)(-n));
	return ((unsigned long)n);
}

int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
