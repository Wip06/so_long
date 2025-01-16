/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/14 16:55:28 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/16 16:36:22 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;
	int		i;

	count = 0;
	i = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%')
			count += ft_type(format[++i], args);
		else
			count += ft_putchar_fd(format[i], 1);
		i++;
	}
	va_end(args);
	return (count);
}

int	ft_type(char c, va_list args)
{
	if (c == 'c')
		return (ft_putchar_fd(va_arg(args, int), 1));
	else if (c == 's')
		return (ft_putstr_fd(va_arg(args, char *), 1));
	else if (c == 'p')
		return (ft_putptr_fd((unsigned long)va_arg(args, void *), 1));
	else if (c == 'd' || c == 'i')
		return (ft_putnbr_fd(va_arg(args, unsigned int), 1));
	else if (c == 'u')
		return (ft_putunbr_fd(va_arg(args, unsigned int), 1));
	else if (c == 'x')
		return (ft_puthex_fd(va_arg(args, unsigned int), 1, 0));
	else if (c == 'X')
		return (ft_puthex_fd(va_arg(args, unsigned int), 1, 1));
	else if (c == '%')
		return (ft_putchar_fd('%', 1));
	return (0);
}

int	ft_putchar_fd(char c, int fd)
{
	return (write(fd, &c, 1));
}
