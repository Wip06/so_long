/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   collect.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/22 00:26:30 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/16 16:42:08 by ycandela         ###   ########.fr       */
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
}
