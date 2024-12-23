/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   wait_cat.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/22 09:31:59 by ycandela          #+#    #+#             */
/*   Updated: 2024/12/23 10:35:22 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../so_long.h"

void    wait_cat_anim(t_game *game)
{
    int width;
    int height;
    
    
    width = (int)game->width;
    height = (int)game->height;
    if (!game->wait_sprite[0] || !game->wait_sprite[1] || !game->wait_sprite[2] || !game->wait_sprite[3] || !game->wait_sprite[4] || !game->wait_sprite[5] ||
    !game->wait_sprite[6])
    printf("Error: Failed to load sprite\n");
    game->wait_sprite[0] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/wait_cat/wait_cat1.xpm", &width, &height);
    game->wait_sprite[1] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/wait_cat/wait_cat2.xpm", &width, &height);
    game->wait_sprite[2] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/wait_cat/wait_cat3.xpm", &width, &height);
    game->wait_sprite[3] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/wait_cat/wait_cat4.xpm", &width, &height);
    game->wait_sprite[4] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/wait_cat/wait_cat5.xpm", &width, &height);
    game->wait_sprite[5] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/wait_cat/wait_cat6.xpm", &width, &height);
    game->wait_sprite[6] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/wait_cat/wait_cat7.xpm", &width, &height);
    game->total_wait_frame = 7;
}
