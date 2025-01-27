/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   collect.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/22 00:26:30 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/27 11:14:10 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

int	check_collectible(t_game *game)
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
				return (1);
			x++;
		}
		y++;
	}
	return (0);
}

void	collect_item(t_game *game)
{
	char	*message;

	message = "YOU NEED TO COLLECT MORE FISH !";
	if (game->map[game->player_target_y][game->player_target_x] == 'C')
	{
		game->map[game->player_target_y][game->player_target_x] = 24;
		game->collect++;
		ft_printf("MIAM !\nFish collected: %d\n", game->collect, 1);
	}
	if (game->map[game->player_target_y][game->player_target_x] == 'E'
		&& check_collectible(game) == 1)
	{
		mlx_string_put(game->mlx, game->win, 280, 200, 0xFFFFFF, message);
		mlx_string_put(game->mlx, game->win, 281, 201, 0x0, message);
		ft_printf("You need to collect more fish\n");
		return ;
	}
	if (game->map[game->player_target_y][game->player_target_x] == 'E'
		&& check_collectible(game) == 0)
	{
		ft_printf("You are out of this world !\n", 1);
		mlx_loop_end(game->mlx);
	}
}
