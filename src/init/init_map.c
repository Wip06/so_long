/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/28 11:51:52 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/31 15:33:13 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

static int	open_file_and_gnl(char *path, int *fd, char **line)
{
	*fd = open(path, O_RDONLY);
	if (*fd < 0)
		return (ft_printf("FD_ERR\n"), -1);
	*line = get_next_line(*fd);
	if (!*line)
		return (ft_printf("Empty file error\n"), 1);
	return (1);
}

int	ft_form_check(char *path, t_game *game)
{
	int		fd;
	size_t	len;
	char	*line;

	if (open_file_and_gnl(path, &fd, &line) != 1)
		return (ft_free_close(line, fd) - 1);
	len = ft_strlen(line);
	if (line[len - 1] == '\n')
		len -= 1;
	game->width = len;
	game->height = 0;
	while (line)
	{
		if (line[0] != '\0')
		{
			if (ft_strlen(line) - (line[ft_strlen(line) - 1]
					== '\n') != game->width)
				return (free_close_error(line, fd));
			game->height++;
		}
		free(line);
		line = get_next_line(fd);
	}
	ft_free_close(line, fd);
	return (1);
}

int	ft_get_map(t_game *game, char *path)
{
	size_t	count;
	int		fd;

	count = 0;
	game->map = malloc(sizeof(char *) * game->height);
	if (!game->map)
		return (ft_printf("ALLOC_ERR"), 1);
	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (ft_printf("FD_ERR"), 1);
	while (count < game->height)
	{
		game->map[count] = get_next_line(fd);
		if (!game->map[count])
		{
			ft_clear(game);
			return (ft_printf("ALLOC_ERR"), 1);
		}
		count++;
	}
	return (1);
}
