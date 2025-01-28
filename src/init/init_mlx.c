/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_mlx.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/28 13:34:39 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/28 13:35:05 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

int init_mlx(t_game *game)
{
	game->mlx = mlx_init();
	if (!game->mlx || !(game->win = mlx_new_window(game->mlx, WIDTH, HEIGHT, "so_long")))
		return (0);
	game->screen = mlx_new_image(game->mlx, WIDTH, HEIGHT);
	return (game->screen != NULL);
}
