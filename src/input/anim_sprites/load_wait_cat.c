/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_wait_cat.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/22 09:31:59 by ycandela          #+#    #+#             */
/*   Updated: 2024/12/26 13:03:14 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../so_long.h"

void    load_wait_cat_anim(t_game *game)
{
    int width;
    int height;
    
    width = (int)game->width;
    height = (int)game->height;
    game->wait_sprite[0] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/wait_cat/wait_cat1.xpm", &width, &height);
    game->wait_sprite[1] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/wait_cat/wait_cat2.xpm", &width, &height);
    game->wait_sprite[2] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/wait_cat/wait_cat3.xpm", &width, &height);
    game->wait_sprite[3] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/wait_cat/wait_cat4.xpm", &width, &height);
    game->wait_sprite[4] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/wait_cat/wait_cat5.xpm", &width, &height);
    game->wait_sprite[5] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/wait_cat/wait_cat6.xpm", &width, &height);
    game->wait_sprite[6] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/wait_cat/wait_cat7.xpm", &width, &height);
    
    if (!game->wait_sprite[0] || !game->wait_sprite[1] || !game->wait_sprite[2] || !game->wait_sprite[3] || !game->wait_sprite[4] || !game->wait_sprite[5] ||
    !game->wait_sprite[6])
    printf("Error: Failed to load wait sprite\n");
    game->total_wait_frame = 7;
}

void    load_move_cat_anim(t_game *game)
{
    int width;
    int height;
    
    width = (int)game->width;
    height = (int)game->height;
    game->move_cat[0] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/move_cat/move_cat1.xpm", &width, &height);
    game->move_cat[1] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/move_cat/move_cat2.xpm", &width, &height);
    game->move_cat[2] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/move_cat/move_cat3.xpm", &width, &height);
    game->move_cat[3] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/move_cat/move_cat4.xpm", &width, &height);
    game->move_cat[4] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/move_cat/move_cat5.xpm", &width, &height);
    game->move_cat[5] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/move_cat/move_cat6.xpm", &width, &height);
    game->move_cat[6] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/move_cat/move_cat7.xpm", &width, &height);

    if (!game->move_cat[0] || !game->move_cat[1] || !game->move_cat[2] || !game->move_cat[3] || !game->move_cat[4] || !game->move_cat[5] ||
    !game->move_cat[6])
    printf("Error: Failed to load move sprite\n");
    game->total_wait_frame = 7;
}

void    load_dead_cat_anim(t_game *game)
{
    int width;
    int height;
    
    width = (int)game->width;
    height = (int)game->height;
    game->dead_cat[0] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/dead_cat/dead_cat1.xpm", &width, &height);
    game->dead_cat[1] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/dead_cat/dead_cat2.xpm", &width, &height);
    game->dead_cat[2] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/dead_cat/dead_cat3.xpm", &width, &height);
    game->dead_cat[3] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/dead_cat/dead_cat4.xpm", &width, &height);
    game->dead_cat[4] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/dead_cat/dead_cat5.xpm", &width, &height);
    game->dead_cat[5] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/dead_cat/dead_cat6.xpm", &width, &height);
    game->dead_cat[6] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/dead_cat/dead_cat7.xpm", &width, &height);
    game->dead_cat[7] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/dead_cat/dead_cat8.xpm", &width, &height);
    game->dead_cat[8] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/dead_cat/dead_cat9.xpm", &width, &height);
    game->dead_cat[9] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/dead_cat/dead_cat10.xpm", &width, &height);

    if (!game->dead_cat[0] || !game->dead_cat[1] || !game->dead_cat[2] || !game->dead_cat[3] || !game->dead_cat[4] || !game->dead_cat[5] ||
    !game->dead_cat[6] || !game->dead_cat[7] || !game->dead_cat[8] || !game->dead_cat[9] || !game->dead_cat[10])
    printf("Error: Failed to load dead sprite\n");
    game->total_wait_frame = 7;
}
