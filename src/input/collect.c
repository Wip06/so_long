/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   collect.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/22 00:26:30 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/03 19:26:46 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

void    collect_item(t_game *game)
{
	if (game->map[game->player_target_y][game->player_target_x] == 'C')
	{
		game->map[game->player_target_y][game->player_target_x] = '0';
		game->collect++;
		printf("MIAM !\n");
	}
	if (game->map[game->player_target_y][game->player_target_x] == 'E')
	{
		printf("You are out of this world !\n");
		exit_game(game);
	}
		
}
