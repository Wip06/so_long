/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   animations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 11:10:47 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/23 13:32:35 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../so_long.h"

float	distance_to_target(t_game *game)
{
	float	diff_x;
	float	diff_y;

	diff_x = game->player_target_x - game->player_x;
	diff_y = game->player_target_y - game->player_y;
	return (sqrtf(diff_x * diff_x + diff_y * diff_y));
}

void	draw_player(t_game *game)
{
	float	diff_x;

	diff_x = game->player_target_x - game->player_x;
	#ifdef BONUS
	if ((game->player_target_x == game->bad_target_x) &&
		(game->player_target_y == game->bad_target_y))
		cat_death_moment(game);
	else if (diff_x > 0)
		cat_orientation(game);
	else
		cat_rev_orientation(game);
	#else
	if (diff_x > 0)
		cat_orientation(game);
	else
		cat_rev_orientation(game);
	#endif
}

void	cat_orientation(t_game *game)
{
	if (distance_to_target(game) > 0.10)
		ft_transparent(game, game->move_cat[game->current_frame / RATE
				% game->move_frame], game->player_x * 32,
				game->player_y * 32 - 8);
	else
		ft_transparent(game, game->wait_cat[game->current_frame / RATE
				% game->wait_frame], game->player_x * 32,
				game->player_y * 32 - 8);
}
void	cat_rev_orientation(t_game *game)
{
	if (distance_to_target(game) > 0.10)
			ft_rev_transparent(game, game->move_cat[game->current_frame / RATE
				% game->move_frame], game->player_x * 32,
				game->player_y * 32 - 8);
	else
			ft_rev_transparent(game, game->wait_cat[game->current_frame / RATE
				% game->wait_frame], game->player_x * 32,
				game->player_y * 32 - 8);
}
#ifdef BONUS
void	cat_death_moment(t_game *game)
{
	float	diff_x;

	diff_x = game->player_target_x - game->player_x;
	if (diff_x > 0)
			ft_transparent(game, game->dead_cat[game->curr_death / RATE
				% game->death_frame], game->player_x * 32,
				game->player_y * 32 - 8);
	else
		ft_rev_transparent(game, game->dead_cat[game->curr_death / RATE
			% game->death_frame], game->player_x * 32,
			game->player_y * 32 - 8);
	game->curr_death++;
	if (game->curr_death / RATE >=game->death_frame - 1)
	{
		mlx_loop_end(game->mlx);
		ft_printf("You are dead !\n", 1);
	}
}
#endif
