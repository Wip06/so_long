/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_check.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 12:18:18 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/30 12:00:46 by ycandela         ###   ########.fr       */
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
			return (ft_printf("Error Wall\n"), -1);
		if (game->map[game->height - 1][count] != '1')
			return (ft_printf("Error Wall\n"), -1);
		count++;
	}
	return (0);
}

int	ft_wall_check(t_game *game)
{
	size_t	count;

	if (ft_first_last_check(game) != 0)
		return (ft_printf("Error Wall\n"), -1);
	count = 0;
	while (count < game->height - 1)
	{
		if (game->map[count][0] != '1')
			return (ft_printf("Error Wall\n"), -1);
		if (game->map[count][game->width - 1] != '1')
			return (ft_printf("Error Wall\n"), -1);
		count++;
	}
	return (0);
}

int	ft_map(t_game *game, char *path)
{
	if (ft_form_check(path, game) == -1)
		return (ft_printf("Error Map\n"), -1);
	if (ft_get_map(game, path) == -1)
		return (ft_printf("Error Map\n"), -1);
	if (ft_wall_check(game) == -1)
	{
		ft_clear(game);
		return (ft_printf("Error Map\n"), -1);
	}
	if (ft_obj_check(game) == -1)
	{
		ft_clear(game);
		return (ft_printf("Error Map\n"), -1);
	}
	if (ft_map_path_check(game) == -1)
	{
		ft_clear(game);
		return (ft_printf("Error Map\n"), -1);
	}
	return (0);
}
