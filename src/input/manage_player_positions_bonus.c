/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   manage_player_positions_bonus copy.c               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/21 23:12:03 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/24 13:09:53 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

#ifdef BONUS

void	update_cam_pos(t_game *game)
{
	float	diff_x;
	float	diff_y;
	
	diff_x = game->cam_target_x - game->cam_x;
	diff_y = game->cam_target_y - game->cam_y;
	game->cam_x += diff_x / 75.0;
	game->cam_y += diff_y / 75.0;
}

void	update_player_pos(t_game *game)
{
	float	diff_x;
	float	diff_y;

	diff_x = game->player_target_x - game->player_x;
	diff_y = game->player_target_y - game->player_y;
	game->player_x += diff_x / 25.0;
	game->player_y += diff_y / 25.0;
}

int	loop_hook(t_game *game)
{
	game->cam_target_x = game->player_target_x + 0.5;
	game->cam_target_y = game->player_target_y + 0.5;
	update_cam_pos(game);
	update_player_pos(game);
	update_bad_pos(game);
	draw_map(game);
	collect_item(game);
	draw_move_count(game);
	game->current_frame++;
	return (0);
}

#endif

