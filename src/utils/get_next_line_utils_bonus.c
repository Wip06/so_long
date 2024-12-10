/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 21:00:39 by ycandela          #+#    #+#             */
/*   Updated: 2024/12/10 13:23:27 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

size_t	ft_strlen(char *s)
{
	size_t	len;

	len = 0;
	if (!s)
		return (0);
	while (s[len])
		len++;
	return (len);
}

char	*ft_strchr(char *s, int c)
{
	if (!s)
		return (NULL);
	while (*s)
	{
		if (*s == (char)c)
			return (s);
		s++;
	}
	if (c == '\0')
		return (s);
	return (NULL);
}

char	*ft_strjoin(char *left_str, char *buff)
{
	size_t	i;
	size_t	j;
	char	*new_str;

	new_str = malloc(ft_strlen(left_str) + ft_strlen(buff) + 1);
	if (!new_str)
		return (NULL);
	i = 0;
	while (left_str && left_str[i])
	{
		new_str[i] = left_str[i];
		i++;
	}
	j = 0;
	while (buff && buff[j])
		new_str[i++] = buff[j++];
	new_str[i] = '\0';
	free(left_str);
	return (new_str);
}

// int main(void)
// {
//     int fd;
//     char *line;

//     // Ouvre un fichier en lecture seule
//     fd = open("test.txt", O_RDONLY);
//     if (fd < 0)
//     {
//         perror("Error opening file");
//         return (1);
//     }

//     // Lire et afficher les lignes une par une
//     printf("Reading file line by line:\n");
//     while ((line = get_next_line(fd)) != NULL)
//     {
//         printf("%s", line);
//         free(line); // Libérer chaque ligne après usage
//     }

//     // Ferme le fichier
//     close(fd);

//     return (0);
// }
