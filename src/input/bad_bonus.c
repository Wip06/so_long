/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   enemy_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 10:12:37 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/15 14:14:03 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

void	draw_bad(t_game *game)
{
	float	diff_x;

	diff_x = game->bad_target_x - game->bad_x;
	if (diff_x > 0)
	{
		if (distance_to_target(game) > 0.10)
			ft_rev_transparent(game, game->move_bad[game->current_frame / RATE
				% game->move_bad_frame],
				game->bad_x * 32, game->bad_y * 32 - 8);
		else
			ft_rev_transparent(game, game->idle_bad[game->current_frame / RATE
				% game->idle_frame], game->bad_x * 32,
				game->bad_y * 32 - 8);
	}
	else
	{
		if (distance_to_target(game) > 0.10)
			ft_transparent(game, game->move_bad[game->current_frame / RATE
				% game->move_bad_frame], game->bad_x * 32,
				game->bad_y * 32 - 8);
		else
			ft_transparent(game, game->idle_bad[game->current_frame / RATE
				% game->idle_frame], game->bad_x * 32,
				game->bad_y * 32 - 8);
	}
}

void	update_bad_pos(t_game *game)
{
	float	diff_x;
	float	diff_y;

	diff_x = game->bad_target_x - game->bad_x;
	diff_y = game->bad_target_y - game->bad_y;
	game->bad_x += diff_x / 25.0;
	game->bad_y += diff_y / 25.0;
}
