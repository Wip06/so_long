/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bad_bonus.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 10:12:37 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/23 15:48:10 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"
#ifdef BONUS

void	draw_bad(t_game *game)
{
	float	diff_x;

	diff_x = game->bad_target_x - game->bad_x;
	if ((game->player_target_x == game->bad_target_x) &&
		(game->player_target_y == game->bad_target_y))
		bad_death_moment(game);
	else if (diff_x > 0)
		bad_orientation(game);
	else
		bad_rev_orientation(game);
}

void	update_bad_pos(t_game *game)
{
	float tar_x;
	float tar_y;
	float	diff_x;
	float	diff_y;

	tar_x = game->bad_target_x;
	tar_y = game->bad_target_y;
	if (game->curr_death != 0)
	{
		diff_x = game->player_x - game->bad_x ;
		if (diff_x > 0)
			tar_x -= 0.9;
		else
			tar_x += 0.5;
	}
	diff_x = tar_x - game->bad_x;
	diff_y = tar_y - game->bad_y;
	game->bad_x += diff_x / 25.0;
	game->bad_y += diff_y / 25.0;
}

void	move_bad(t_game *game)
{
	int	direction;
	
	if (game->curr_death != 0)
		return ;
	direction = rand() % 4;
	if (game->current_frame % 100 == 0)
	{
		if ((direction == 0) && (get_tile(game, game->bad_target_x,
			game->bad_target_y - 1) != '1'))
			game->bad_target_y--;
		else if ((direction == 1) && (get_tile(game, game->bad_target_x,
			game->bad_target_y + 1) != '1'))
			game->bad_target_y++;
		else if ((direction == 2) && (get_tile(game, game->bad_target_x - 1,
			game->bad_target_y) != '1'))
			game->bad_target_x--;
		else if ((direction == 3) && (get_tile(game, game->bad_target_x + 1,
			game->bad_target_y) != '1'))
			game->bad_target_x++;
	}
}

float	distance_to_target_bad(t_game *game)
{
	float	diff_x;
	float	diff_y;

	diff_x = game->bad_target_x - game->bad_x;
	diff_y = game->bad_target_y - game->bad_y;
	return (sqrtf(diff_x * diff_x + diff_y * diff_y));
}

void	bad_orientation(t_game *game)
{
	if (distance_to_target_bad(game) > 0.10)
		ft_rev_transparent(game, game->move_bad[game->current_frame / RATE
				% game->move_bad_frame],
				game->bad_x * 32, game->bad_y * 32 - 8);
	else
		ft_rev_transparent(game, game->idle_bad[game->current_frame / RATE
				% game->idle_frame], game->bad_x * 32,
				game->bad_y * 32 - 8);
}

void	bad_rev_orientation(t_game *game)
{
	if (distance_to_target_bad(game) > 0.10)
		ft_transparent(game, game->move_bad[game->current_frame / RATE
				% game->move_bad_frame], game->bad_x * 32,
				game->bad_y * 32 - 8);
	else
		ft_transparent(game, game->idle_bad[game->current_frame / RATE
				% game->idle_frame], game->bad_x * 32,
				game->bad_y * 32 - 8);
}

void	bad_death_moment(t_game *game)
{
	float diff_x;
	
	diff_x = game->bad_target_x - game->bad_x;
	if (diff_x > 0)
		ft_rev_transparent(game, game->attack_bad[game->curr_death / RATE
			% game->attack_frame], game->bad_x * 32, game->bad_y * 32 - 8);
	else
		ft_transparent(game, game->attack_bad[game->curr_death / RATE
			% game->attack_frame], game->bad_x * 32, game->bad_y * 32 - 8);
}
#endif