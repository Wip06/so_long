/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bonus.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 14:12:00 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/27 11:08:58 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

#ifdef BONUS

void	draw_move_count(t_game *game)
{
	char	*move_count;
	char	*message;

	move_count = ft_itoa(game->moves);
	if (!move_count)
		return ;
	message = ft_strjoin(ft_strdup("MOVES: "), move_count);
	free(move_count);
	if (!message)
		return ;
	mlx_string_put(game->mlx, game->win, 10, 10, 0xFFFFFF, message);
	mlx_string_put(game->mlx, game->win, 11, 11, 0x0, message);
	free(message);
}

void	ft_moving_water(t_game *game, int i, int j)
{
	float	x;
	float	y;

	x = ((float)i - (WIDTH / 2)) / (game->scale) + (game->cam_x * 32);
	y = ((float)j - (HEIGHT / 2)) / (game->scale) + (game->cam_y * 32);
	if (x < 0 || y < 0 || x >= game->width * 32 || y >= game->height * 32)
	{
		x *= 4;
		y *= 4;
		x += cosf(((y + (game->current_frame / 1.0)) / 50.0)) * 20.0;
		if (x < 0)
			x = -x;
		if (y < 0)
			y = -y;
		ft_put_raw_pixel(game, i, j, ((int *)game->sea->data)
		[((int)y % 96) * 96 + ((int)x % 96)]);
	}
}

void	bad_death_moment(t_game *game)
{
	float	diff_x;

	diff_x = game->bad_target_x - game->bad_x;
	if (diff_x > 0)
		ft_rev_transparent(game, game->attack_bad[game->curr_death / RATE
			% game->attack_frame], game->bad_x * 32, game->bad_y * 32 - 8);
	else
		ft_transparent(game, game->attack_bad[game->curr_death / RATE
			% game->attack_frame], game->bad_x * 32, game->bad_y * 32 - 8);
}

float	distance_to_target_bad(t_game *game)
{
	float	diff_x;
	float	diff_y;

	diff_x = game->bad_target_x - game->bad_x;
	diff_y = game->bad_target_y - game->bad_y;
	return (sqrtf(diff_x * diff_x + diff_y * diff_y));
}

#endif