/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_path_check.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 10:13:03 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/27 16:38:53 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

void	ft_close_x_fill(t_game *game, char *access_map, size_t i, int *flag)
{
	size_t	x;
	size_t	y;

	x = game->width;
	y = game->height;
	if (access_map[i])
	{
		if (i > 0 && !access_map[i - 1] && game->map[(i - 1) / x][(i - 1) % x] != '1')
		{
			access_map[i - 1] = 1;
			*flag = 1;
		}
		if (i + 1 < x * y && !access_map[i + 1] && game->map[(i + 1) / x][(i + 1) % x] != '1')
		{
			access_map[i + 1] = 1;
			*flag = 1;
		}
	}
}

void	ft_close_y_fill(t_game *game, char *access_map, size_t i, int *flag)
{
	size_t	x;
	size_t	y;

	x = game->width;
	y = game->height;
	if (access_map[i])
	{
		if (i + x < y && !access_map[i + x] && game->map[(i + x) / x][(i + x) % x] != '1')
		{
			access_map[i + x] = 1;
			*flag = 1;
		}
		if ( i >= x && !access_map[i - x] && game->map[(i - x) / x][(i - x) % x] != '1')
		{
			access_map[i - x] = 1;
			*flag = 1;
		}
	}
}

void	ft_flood_fill(t_game *game, char *access_map)
{
	size_t	i;
	int		flag;

	while (1)
	{
		flag = 0;
		i = 0;
		while (i < game->width * game->height)
		{
			ft_close_x_fill(game, access_map, i, &flag);
			ft_close_y_fill(game, access_map, i, &flag);
			i++;
		}
		if (!flag)
			return ;
	}
}

int	ft_map_path_check(t_game *game)
{
	char	*access_map;
	size_t	i;

	access_map = malloc(game->width * game->height);
	if (!access_map)
		return (ft_printf("Error allocation"), 1);
	i = 0;
	while (i < game->width * game->height)
	{
		access_map[i] = game->map[i / game->width][i % game->width] == 'P';
		i++;
	}
	ft_flood_fill(game, access_map);
	i = 0;
	while (i < game->height * game->width)
	{
		if ((game->map[i / game->width][i % game->width] == 'E' || game->map[i
				/ game->width][i % game->width] == 'C') && !access_map[i])
		{
			free(access_map);
			return (ft_printf("Error path"), 1);
		}
		i++;
	}
	free(access_map);
	return (1);
}
