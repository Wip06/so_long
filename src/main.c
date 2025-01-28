/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 10:44:55 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/28 11:08:05 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

int	main(int ac, char **av)
{
	t_game	game;
	
	(void)ac;
	init_game(&game);
	srand(time(NULL));
	if (ft_map(&game, av[1]) < 0)
		return (ft_printf("Map error"), 1);
	if (!game.map)
	{
		ft_printf("Failed to load map\n");
		return (1);
	}
	ft_printf("Map loaded: width = %d, height = %d\n", game.width, game.height);
	game.mlx = mlx_init();
	if (!game.mlx)
		return (1);
	game.win = mlx_new_window(game.mlx, WIDTH, HEIGHT, "so_long");
	if (!game.win)
	{
		ft_clear(&game);
		return (1);
	}
	game.screen = mlx_new_image(game.mlx, WIDTH, HEIGHT);
	if (!game.screen)
	{
		ft_clear(&game);
		return (1);
	}
	load_animations(&game);
	mlx_hook(game.win, 2, 1, key_press_hook, &game);
	mlx_hook(game.win, 17, 0, destroy_hook, &game);
	mlx_loop_hook(game.mlx, loop_hook, &game);
	mlx_loop(game.mlx);
	ft_clear(&game);
	return (0);
}

void	load_animations(t_game *game)
{
	load_textures(game);
	load_wait_cat(game);
	load_move_cat(game);
	load_dead_cat(game);
	load_idle_bad(game);
	load_move_bad(game);
	load_attack_bad(game);
	load_sea(game);
}
#ifndef BONUS

void	init_game(t_game *game)
{
	game->mlx = NULL;
	game->win = NULL;
	game->map = NULL;
	game->width = 0;
	game->height = 0;
	game->cam_x = 0.0;
	game->cam_y = 0.0;
	game->cam_target_x = 3.0;
	game->cam_target_y = 4.0;
	game->scale = 3;
	game->moves = 0;
	game->collect = 0;
	game->exit_count = 0;
	game->current_frame = 0;
	game->bad_target_x = 3;
	game->bad_target_y = 3;
	game->bad_x = game->bad_target_x;
	game->bad_y = game->bad_target_x;
	game->curr_death = 0;
}
#endif