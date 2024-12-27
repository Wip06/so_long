/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   key_hook.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/21 23:05:42 by ycandela          #+#    #+#             */
/*   Updated: 2024/12/21 23:06:01 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

int key_press_hook(int key, t_game *game)
{
	if (key == 65362 && get_tile(game, game->player_target_x, game->player_target_y - 1) != '1')
	{
		game->player_target_y--;
		game->moves++;	
	}
	if (key == 65364 && get_tile(game, game->player_target_x, game->player_target_y + 1) != '1')
	{
		game->player_target_y++;
		game->moves++;	
	}
	if (key == 65361 && get_tile(game, game->player_target_x - 1, game->player_target_y) != '1')
	{
		game->player_target_x--;
		game->moves++;	
	}
	if (key == 65363 && get_tile(game, game->player_target_x + 1, game->player_target_y) != '1')
	{
		game->player_target_x++;
		game->moves++;	
	}
	printf("Moves : %d\n", game->moves);
	//collect_item(game);
	return (0);
}
