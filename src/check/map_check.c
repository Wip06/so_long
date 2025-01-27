/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_check.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 12:18:18 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/27 16:45:20 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

static int	ft_free_close(char *line, int fd)
{
	free(line);
	close(fd);
	return (0);
}
static int	free_close_error(char *line, int fd)
{
	ft_free_close(line, fd);
	return (ft_printf("FORM_ERR"), 1);
}

int	open_file_and_gnl(char *path, int *fd, char **line)
{
	*fd = open(path, O_RDONLY);
	if (*fd < 0)
		return (ft_printf("FD_ERR"), 1);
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
		return (1);
	len = ft_strlen(line);
	game->width = len - 1;
	game->height = 0;
	while (line)
	{
		ft_printf("%d\n", len);
		ft_printf("%d\n", game->width);
		ft_printf("%d\n", game->height);
		if (line[0] != '\n')
		{
			game->height++;
			if (ft_strlen(line) != len)
				return (free_close_error(line, fd));
		}
		free(line);
		line = get_next_line(fd);
	}
	ft_free_close(line, fd);
	return (1);
}

static int	ft_first_last_check(t_game *game)
{
	size_t	count;

	count = 0;
	while (count < game->width)
	{
		if (game->map[0][count] != '1')
			return (ft_printf("WALL_ERR"), 1);
		if (game->map[game->height - 1][count] != '1')
			return (ft_printf("WALL_ERR"), 1);
		count++;
	}
	return (1);
}

int	ft_wall_check(t_game *game)
{
	size_t	count;

	if (ft_first_last_check(game) != 1)
		return (ft_printf("WALL_ERR"), 1);
	count = 0;
	while (count < game->height - 1)
	{
		if (game->map[count][0] != '1')
			return (ft_printf("WALL_ERR"), 1);
		if (game->map[count][game->width - 1] != '1')
			return (ft_printf("WALL_ERR"), 1);
		count++;
	}
	return (1);
}

int	ft_map(t_game *game, char *path)
{
	if (ft_form_check(path, game) < 0)
		return (ft_printf("MAP_ERR"), 1);
	if (ft_get_map(game, path) < 0)
		return (ft_printf("MAP_ERR"), 1);
	if (ft_wall_check(game) < 0)
	{
		ft_clear(game);
		return (ft_printf("MAP_ERR"), 1);
	}
	if (ft_obj_check(game) < 0)
	{
		ft_clear(game);
		return (ft_printf("MAP_ERR"), 1);
	}
	if (ft_map_path_check(game) < 0)
	{
		ft_clear(game);
		return (ft_printf("MAP_ERR"), 1);
	}
	return (1);
}

int	ft_get_map(t_game *game, char *path)
{
	size_t	count;
	int	fd;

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
