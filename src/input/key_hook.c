/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   key_hook.c                     	                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/21 23:05:42 by ycandela          #+#    #+#             */
/*   Updated: 2024/12/21 23:06:01 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

int	move(int key, t_game *game)
{
	if ((key == KEY_UP || key == KEY_W) && get_tile(game,
			game->player_target_x, game->player_target_y - 1) != '1')
	{
		game->player_target_y--;
		ft_printf("Moves : %d\n", ++game->moves, 1);
	}
	if ((key == KEY_DOWN || key == KEY_S) && get_tile(game,
			game->player_target_x, game->player_target_y + 1) != '1')
	{
		game->player_target_y++;
		ft_printf("Moves : %d\n", ++game->moves, 1);
	}
	if ((key == KEY_LEFT || key == KEY_A) && get_tile(game,
			game->player_target_x - 1, game->player_target_y) != '1')
	{
		game->player_target_x--;
		ft_printf("Moves : %d\n", ++game->moves, 1);
	}
	if ((key == KEY_RIGHT || key == KEY_D) && get_tile(game,
			game->player_target_x + 1, game->player_target_y) != '1')
	{
		game->player_target_x++;
		ft_printf("Moves : %d\n", ++game->moves, 1);
	}
	return (0);
}

int	key_press_hook(int key, t_game *game)
{
	if (game->curr_death == 0)
		move(key, game);
	if (key == ESC)
		destroy_hook(game);
	return (0);
}
