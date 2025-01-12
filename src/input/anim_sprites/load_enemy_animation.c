/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_enemy_animation.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 14:20:06 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/12 15:16:58 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../so_long.h"

void	load_idle_bad(t_game *game)
{
	int	width;
	int	height;
	
	width = (int)game->width;
	height = (int)game->height;
	game->idle_bad[0] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/idle_bad/idle00.xpm", &width, &height);
	game->idle_bad[1] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/idle_bad/idle01.xpm", &width, &height);
	game->idle_bad[2] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/idle_bad/idle02.xpm", &width, &height);
	game->idle_bad[3] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/idle_bad/idle03.xpm", &width, &height);
	game->idle_bad[4] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/idle_bad/idle04.xpm", &width, &height);
	game->idle_bad[5] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/idle_bad/idle05.xpm", &width, &height);
	game->idle_bad[6] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/idle_bad/idle06.xpm", &width, &height);
	game->idle_bad[7] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/idle_bad/idle07.xpm", &width, &height);
	game->idle_bad[8] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/idle_bad/idle08.xpm", &width, &height);
	game->idle_bad[9] = mlx_xpm_file_to_image(game->mlx, "assets/sprites/idle_bad/idle09.xpm", &width, &height);
	if (!game->idle_bad[0] || !game->idle_bad[1] || !game->idle_bad[2] || !game->idle_bad[3] || !game->idle_bad[4] || !game->idle_bad[5] ||
	!game->idle_bad[6] || !game->idle_bad[7] || !game->idle_bad[8] || !game->idle_bad[9])
		printf("Error: Failed to load idle_bad sprite\n");
	game->total_idle_frame = 7;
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

	if (!game->attack_bad[0] || !game->attack_bad[1] || !game->attack_bad[2] || !game->attack_bad[3] || !game->attack_bad[4] || !game->attack_bad[5] ||
	!game->attack_bad[6])
		printf("Error: Failed to load idle_bad sprite\n");
	game->total_attack_frame = 7;
}