/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_check.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 12:18:18 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/27 12:45:46 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

int	ft_form_check(char *path, t_game *game)
{
	int		fd;
	size_t	len;
	char	*line;

	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (ft_printf("FD_ERR"), 1);
	line = get_next_line(fd);
	len = ft_strlen(line);
	game->width = len - 1;
	while (line && *line)
	{
		free(line);
		line = get_next_line(fd);
		if (line && (ft_strlen(line) != len))
		{
			if (line[ft_strlen(line) - 1] == '\n')
				return (free_close_error(line, fd));
		}
		game->height++;
	}
	ft_clear(game);
	return (1);
}

static int	ft_first_last_check(t_game *to_check)
{
	int	count;

	count = -1;
	while (++count < to_check->width)
	{
		if (to_check->map[0][count] != '1')
			return (ft_printf("WALL_ERR"), 1);
		if (to_check->map[to_check->height - 1][count] != '1')
			return (ft_printf("WALL_ERR"), 1);
	}
	return (1);
}

int	ft_wall_check(t_game *to_check)
{
	int	count;

	if (ft_first_last_check(to_check) != 1)
		return (ft_printf("WALL_ERR"), 1);
	count = 0;
	while (++count < to_check->height - 1)
	{
		if (to_check->map[count][0] != '1')
			return (ft_printf("WALL_ERR"), 1);
		if (to_check->map[count][to_check->width - 1] != '1')
			return (ft_printf("WALL_ERR"), 1);
	}
	return (1);
}

int	ft_map(t_game *game, char *path)
{
	if (ft_form_check(path, game) < 0)
		return (ft_printf("MAP_ERR"), 1);
	if (ft_get_map(path, game) < 0)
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
