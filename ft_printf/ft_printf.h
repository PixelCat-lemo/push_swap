/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pde-lemo <pde-lemo@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 10:41:56 by pde-lemo          #+#    #+#             */
/*   Updated: 2026/11/30 17:52:46 by pde-lemo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include "libft/libft.h"

int		ft_printf(int fd, const char *s, ...);
int		ft_putnbr_hexa(unsigned long n, char type, int fd);
int		ft_putptr(void *s, int fd);
int		ft_putstr_len(char *s, int fd);
char	*ft_itoa_unsigned(unsigned int n);

#endif