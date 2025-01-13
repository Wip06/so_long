/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_enemy_animation.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 14:20:06 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/13 10:12:12 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../so_long.h"

void	load_idle_bad(t_game *game)
{
	int	width;
	int	height;
	
	width = (int)game->width;
	height = (int)game->height;
	game->idle_bad[0] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/idle_bad/idle_bad0.xpm", &width, &height);
	game->idle_bad[1] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/idle_bad/idle_bad1.xpm", &width, &height);
	game->idle_bad[2] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/idle_bad/idle_bad2.xpm", &width, &height);
	game->idle_bad[3] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/idle_bad/idle_bad3.xpm", &width, &height);
	game->idle_bad[4] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/idle_bad/idle_bad4.xpm", &width, &height);
	if (!game->idle_bad[0] || !game->idle_bad[1] || !game->idle_bad[2] || !game->idle_bad[3] || !game->idle_bad[4])
		printf("Error: Failed to load idle_bad sprite\n");
	game->idle_frame = 5;
}

void	load_attack_bad(t_game *game)
{
	int	width;
	int	height;
	
	width = (int)game->width;
	height = (int)game->height;
	game->attack_bad[0] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/attack_bad/attack00.xpm", &width, &height);
	game->attack_bad[1] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/attack_bad/attack01.xpm", &width, &height);
	game->attack_bad[2] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/attack_bad/attack02.xpm", &width, &height);
	game->attack_bad[3] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/attack_bad/attack03.xpm", &width, &height);
	game->attack_bad[4] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/attack_bad/attack04.xpm", &width, &height);
	game->attack_bad[5] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/attack_bad/attack05.xpm", &width, &height);
	game->attack_bad[6] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/attack_bad/attack06.xpm", &width, &height);
	game->attack_bad[7] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/attack_bad/attack07.xpm", &width, &height);
	game->attack_bad[8] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/attack_bad/attack08.xpm", &width, &height);
	game->attack_bad[9] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/attack_bad/attack09.xpm", &width, &height);
	if (!game->attack_bad[0] || !game->attack_bad[1] || !game->attack_bad[2] || !game->attack_bad[3] || !game->attack_bad[4] || !game->attack_bad[5] ||
	!game->attack_bad[6] || !game->attack_bad[7] || !game->attack_bad[8] || !game->attack_bad[9])
		printf("Error: Failed to load attack_bad sprite\n");
	game->attack_frame = 10;
}

void    load_move_bad(t_game *game)
{
	int width;
	int height;
	
	width = (int)game->width;
	height = (int)game->height;
	game->move_bad[0] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/move_bad/move_bad0.xpm", &width, &height);
	game->move_bad[1] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/move_bad/move_bad1.xpm", &width, &height);
	game->move_bad[2] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/move_bad/move_bad2.xpm", &width, &height);
	game->move_bad[3] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/move_bad/move_bad3.xpm", &width, &height);
	game->move_bad[4] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/move_bad/move_bad4.xpm", &width, &height);
	game->move_bad[5] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/move_bad/move_bad5.xpm", &width, &height);
	game->move_bad[6] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/move_bad/move_bad6.xpm", &width, &height);
	game->move_bad[7] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/move_bad/move_bad7.xpm", &width, &height);
	if (!game->move_bad[0] || !game->move_bad[1] || !game->move_bad[2] || !game->move_bad[3] || !game->move_bad[4] || !game->move_bad[5] ||
	!game->move_bad[6] || !game->move_bad[7])
		printf("Error: Failed to load move_bad sprite\n");
	game->move_bad_frame = 7;
}
