/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exit_game.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/03 19:13:15 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/03 19:52:19 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

void exit_game(t_game *game)
{
    if (game->mlx && game->win)
        mlx_destroy_window(game->mlx, game->win);
    free_map(game->map);
}
