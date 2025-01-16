/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/15 14:51:31 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/16 16:36:28 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

int	ft_putptr_fd(unsigned long nb, int fd)
{
	int	i;

	i = 0;
	if (!nb)
		return (write(1, "(nil)", 5));
	i += ft_putstr_fd("0x", fd);
	i += ft_puthex_fd(nb, fd, 0);
	return (i);
}

int	ft_putstr_fd(char *s, int fd)
{
	int	len;

	len = 0;
	if (!s)
		return (ft_putstr_fd("(null)", 1));
	if (s)
	{
		while (s[len])
			ft_putchar_fd(s[len++], fd);
	}
	return (len);
}

int	ft_putnbr_fd(int n, int fd)
{
	int		count;

	count = 0;
	if (n == -2147483648)
		return (ft_putstr_fd("-2147483648", fd));
	if (n < 0)
	{
		count += ft_putchar_fd('-', fd);
		n = -n;
	}
	if (n >= 10)
		count += ft_putnbr_fd(n / 10, fd);
	count += ft_putchar_fd(n % 10 + '0', fd);
	return (count);
}

int	ft_putunbr_fd(unsigned long n, int fd)
{
	int		count;

	count = 0;
	if (n >= 10)
		count += ft_putunbr_fd(n / 10, fd);
	count += ft_putchar_fd(n % 10 + '0', fd);
	return (count);
}

int	ft_puthex_fd(unsigned long n, int fd, int maj)
{
	int		count;

	count = 0;
	if (n >= 16)
		count += ft_puthex_fd(n / 16, fd, maj);
	if (maj == 0)
		count += ft_putchar_fd("0123456789abcdef"[n % 16], fd);
	else if (maj == 1)
		count += ft_putchar_fd("0123456789ABCDEF"[n % 16], fd);
	return (count);
}
