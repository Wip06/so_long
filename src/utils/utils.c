/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 14:27:50 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/27 11:15:24 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

char	*ft_strdup(char *s1)
{
	char	*str;
	int		i;

	i = 0;
	str = malloc(sizeof(*str) * (ft_strlen(s1) + 1));
	if (!str)
		return (NULL);
	while (s1[i])
	{
		str[i] = s1[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

size_t	ft_count_size(int n)
{
	int	i;

	if (n == 0)
		return (1);
	i = 0;
	if (n < 0)
	{
		i = 1;
		n = -(long)n;
	}
	while (n != 0)
	{
		n /= 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	char		*dst;
	size_t		count;
	long int	num;

	num = n;
	count = ft_count_size(n);
	dst = (char *)malloc(sizeof(char) * (count + 1));
	if (!dst)
		return (NULL);
	dst[count] = '\0';
	if (num < 0)
	{
		dst[0] = '-';
		num = -num;
	}
	while (count > 0)
	{
		count--;
		dst[count] = (num % 10) + '0';
		num = num / 10;
		if (n < 0 && count == 1)
			break ;
	}
	return (dst);
}
