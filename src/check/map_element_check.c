/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_element_check.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 16:17:56 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/28 10:48:35 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

static int	min_obj_check(t_game *game)
{
	size_t	x;
	size_t	y;

	y = 0;
	while (y < game->height)
	{
		x = 0;
		while (x < game->width)
		{
			if (game->map[y][x] != 'C' && game->map[y][x] != 'P'
				&& game->map[y][x] != 'E' && game->map[y][x] != '1'
				&& game->map[y][x] != '0')
				return (ft_printf("Map error"), 1);
            x++;
		}
        y++;
	}
	return (1);
}

static int	exit_check(t_game *game)
{
	size_t	x;
	size_t	y;
	int	exit;

	y = 0;
	exit = 0;
	while (y < game->height)
	{
		x = 0;
		while (x < game->width)
		{
			if (game->map[y][x] == 'E')
				exit++;
            x++;
		}
        y++;
	}
	if (exit != 1)
		return (ft_printf("Exit Error"), 1);
	return (1);
}

static int	start_check(t_game *game)
{
	size_t	x;
	size_t	y;
	int	start;

	y = 0;
	start = 0;
	while (y < game->height)
	{
		x = 0;
		while (x < game->width)
		{
			if (game->map[y][x] == 'P')
			{
				ft_pos_player(game);
				start++;
			}
            x++;
		}
        y++;
	}
	if (start != 1)
		return (ft_printf("Start Error"), 1);
	return (1);
}

static int	collectible_check(t_game *game)
{
	size_t	x;
	size_t	y;

	y = 0;
	while (y < game->height)
	{
		x = 0;
		while (x < game->width)
		{
			if (game->map[y][x] == 'C')
				game->to_collect++;
            x++;
		}
        y++;
	}
	if (game->to_collect < 1)
		return (ft_printf("Collectible Error"), 1);
	return (1);
}

int	ft_obj_check(t_game *game)
{
	if (min_obj_check(game) == 0)
		return (ft_printf("The map has an invalid object.\n"), 1);
	if (exit_check(game) == 0)
		return (ft_printf("The map must contain exactly one exit.\n"), 1);
	if (start_check(game) == 0)
		return (ft_printf("The map need 1 exit\n"), 1);
	if (collectible_check(game) == 0)
		return (ft_printf("The map need at least 1 collectible.\n"), 1);
	return (1);
}
