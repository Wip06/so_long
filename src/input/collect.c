/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   collect.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/22 00:26:30 by ycandela          #+#    #+#             */
/*   Updated: 2024/12/22 21:30:21 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

void    collect_item(t_game *game)
{
    if (game->map[(int)game->player_y][(int)game->player_x] == 'C')
    {
        game->map[(int)game->player_y][(int)game->player_x] = '0';
        game->collect++;
    }
}
