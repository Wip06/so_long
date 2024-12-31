/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   collect.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/22 00:26:30 by ycandela          #+#    #+#             */
/*   Updated: 2024/12/27 15:41:28 by ycandela         ###   ########.fr       */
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
    // if (game->map[game->player_target_x][game->player_target_y] == 'E')
    // {
    //     mlx_loop_end(game->mlx);
    //     printf("You are out of this world !\n");
    // }
        
}
