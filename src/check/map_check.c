/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_check.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 12:18:18 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/28 11:56:56 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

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
