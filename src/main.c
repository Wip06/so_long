/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 10:44:55 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/30 13:37:29 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

int	main(int ac, char **av)
{
	t_game	game;

	if (ac < 2)
		return (ft_printf("Error, you have to put 2 args\n", 1) -1);
	if (ac > 2)
		return (ft_printf("Error, you have too many args (2 needed)\n", 1) -1);
	init_game(&game);
	if (ft_map(&game, av[1]) == -1 || !game.map)
	{
		clear_ft_map(&game);
		return (-1);	
	}
	else 
		ft_printf("Map Valid!\n", 1);
	if (!init_mlx(&game))
		return (-1);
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