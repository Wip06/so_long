/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   collect.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/22 00:26:30 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/23 15:43:04 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

void	collect_item(t_game *game)
{
	if (game->map[game->player_target_y][game->player_target_x] == 'C')
	{
		game->map[game->player_target_y][game->player_target_x] = 24;
		game->collect++;
		ft_printf("MIAM !\nFish collected: %d\n", game->collect, 1);
	}
	// if (game->map[game->player_target_y][game->player_target_x] == 'E' && game->collect_left != 0)
	// {
	// 	ft_printf("You need to collect more fish\nFish remaining: %d\n", game->collect_left, 1);
	// 	return ;
	// }
	if (game->map[game->player_target_y][game->player_target_x] == 'E'/* && game->collect_left == 0*/)
	{
		ft_printf("You are out of this world !\n", 1);
		mlx_loop_end(game->mlx);
	}
}
