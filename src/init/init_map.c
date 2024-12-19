/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 12:56:25 by ycandela          #+#    #+#             */
/*   Updated: 2024/12/19 13:42:17 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

int		process_map(char **map, char *line, t_game *game, size_t i)
{
	size_t	line_len;

	if (!line || !game ||!map)
		return (0);
	line_len = ft_strlen(line) - (line[ft_strlen(line) - 1] == '\n');
	if (i == 0)
		game->width = line_len;
	else if (line_len != (size_t)game->width)
	{
		free(line);
		return (0);
	}
	map[i] = line;
	return (1);
}

char **allocate_map(void)
{
	char	**map;
	map = malloc(sizeof(char*) * 1024);
	if (!map)
		return (NULL);
	return (map);
}

char	**read_map(int fd, t_game *game)
{
	char **map;
	char *line;
	size_t i;
	
	map = allocate_map();
	if(!map)
		return (NULL);
	i = 0;
	while (1)
	{
		line = get_next_line(fd);
		if (!line)
			break ;
		if (!(process_map(map, line, game, i)))
			break ;
		if (map[i][ft_strlen(map[i]) - 1] == '\n')
			map[i][ft_strlen(map[i]) - 1] = '\0';
		printf("%s\n", map[i]);
		i++;
	}
	game->height = i;
	if (i == 0 && map[i] != NULL)
		return (free_map(map));
	return (map);
}

char	**load_map(const char *path, t_game *game)
{
	int		fd;
	char	**map;
	
	if (!game)
		return (NULL);
	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (NULL);
	map = read_map(fd, game);
	close(fd);
	return (map);
}

char **free_map(char **map)
{
	size_t	i;
	
	if (!map)
		return (NULL);
	i = 0;
	while (map && map[i])
	{
		free(map[i]);
		map[i] = NULL;
		i++;
	}
	free(map);
	map = NULL;
	return (NULL);
}