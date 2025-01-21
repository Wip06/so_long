/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   collect.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/22 00:26:30 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/21 13:21:56 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

void	collect_item(t_game *game)
{
	if (game->map[game->player_target_y][game->player_target_x] == 'C')
	{
		game->map[game->player_target_y][game->player_target_x] = '0';
		game->collect++;
		ft_printf("MIAM !\nFish collected: %d\n", game->collect, 1);
	}
	if (game->map[game->player_target_y][game->player_target_x] == 'E')
	{
		ft_printf("You are out of this world !\n", 1);
		mlx_loop_end(game->mlx);
	}
	// if ((game->player_target_x == game->bad_target_x) && (game->player_target_y == game->bad_target_y))
	// {
	// 	ft_transparent(game, game->dead_cat[game->current_frame / RATE
	// 			% game->death_frame], game->player_target_x * 32,
	// 			game->player_target_y * 32 - 8);
	// 	ft_transparent(game, game->attack_bad[game->current_frame / RATE
	// 			% game->attack_frame], game->bad_x * 32,
	// 			game->bad_y * 32 - 8);
	// 	ft_printf("You are dead !\n", 1);
	// 	mlx_loop_end(game->mlx);
	// }
}
