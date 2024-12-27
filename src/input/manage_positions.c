/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   manage_positions.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/21 23:12:03 by ycandela          #+#    #+#             */
/*   Updated: 2024/12/27 14:35:27 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

void update_cam_pos(t_game *game)
{
	float diff_x;
	float diff_y;
	
	diff_x = game->cam_target_x - game->cam_x;
	diff_y = game->cam_target_y - game->cam_y;
	game->cam_x += diff_x / 100.0;
	game->cam_y += diff_y / 100.0;
}

void update_player_pos(t_game *game)
{
	float diff_x;
	float diff_y;
	
	diff_x = game->player_target_x - game->player_x;
	diff_y = game->player_target_y - game->player_y;
	game->player_x += diff_x / 25.0;
	game->player_y += diff_y / 25.0;
}

int loop_hook(t_game *game)
{
	game->cam_target_x = game->player_target_x + 0.5;
	game->cam_target_y = game->player_target_y + 0.5;
	collect_item(game);
	update_cam_pos(game);
	update_player_pos(game);
	draw_map(game);
	game->current_frame++;
	
	return 0;
}

int destroy_hook(t_game *game)
{
	//printf("AAAAAAA\n");
	mlx_loop_end(game->mlx);
	return 0;
}

char get_tile(t_game *game, int x, int y)
{
	if (x < 0 || x >= (int)game->width || y < 0 || y >= (int)game->height)
		return '1';
	return game->map[y][x];
}
