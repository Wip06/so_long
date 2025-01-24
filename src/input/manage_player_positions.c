/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   manage_player_positions_bonus.c                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/21 23:12:03 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/24 13:09:27 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

#ifndef BONUS

void	update_cam_pos(t_game *game)
{
	game->cam_x = game->cam_target_x;
	game->cam_y = game->cam_target_y;
}

void	update_player_pos(t_game *game)
{
	game->player_x = game->player_target_x;
	game->player_y = game->player_target_y;
}
int	loop_hook(t_game *game)
{
	game->cam_target_x = game->player_target_x + 0.5;
	game->cam_target_y = game->player_target_y + 0.5;
	update_cam_pos(game);
	update_player_pos(game);
	draw_map(game);
	collect_item(game);
	game->current_frame++;
	return (0);
}
#endif

char	get_tile(t_game *game, int x, int y)
{
	if (x < 0 || x >= (int)game->width || y < 0 || y >= (int)game->height)
		return ('1');
	return (game->map[y][x]);
}
