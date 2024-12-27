/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 10:44:55 by ycandela          #+#    #+#             */
/*   Updated: 2024/12/27 12:57:39 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

// int handle_keypress(int keycode, void *param)
// {
//     (void)param; // Si tu n'as pas besoin de ce paramètre, ignore-le
//     printf("Touche pressée : %d\n", keycode);
//     return (0);
// }

int		main(void)
{
	t_game	game;
	
	init_game(&game);
	game.map = load_map("assets/maps/example_map.ber", &game);
	if (!game.map || game.width <= 0 || game.height <= 0)
	{
		printf("Failed to load map\n");
		return (1);
	}
	// if (!validate_map(&game))
	// 	printf("QQQQQQQ");
	printf("Map loaded: width = %zu, height = %zu\n", game.width, game.height);
	game.mlx = mlx_init();
	if (!game.mlx)
		return (1);
	game.win = mlx_new_window(game.mlx, WIDTH, HEIGHT, "so_long");
	if (!game.win)
	{
		mlx_destroy_display(game.mlx);
		free(game.mlx);
		return (1);
	}
	game.screen = mlx_new_image(game.mlx, WIDTH, HEIGHT);
	if (!game.screen)
	{
		mlx_destroy_window(game.mlx, game.win);
		mlx_destroy_display(game.mlx);
		free(game.mlx);
		return (1);
	}
	load_textures(&game);
	load_wait_cat_anim(&game);
	load_move_cat_anim(&game);
	load_dead_cat_anim(&game);
	mlx_hook(game.win, 2, 1, key_press_hook, &game);
	mlx_hook(game.win, 17, 0, destroy_hook, &game);
	//mlx_hook(game.win, 2, 1L << 0, handle_keypress, NULL);
	mlx_loop_hook(game.mlx, loop_hook, &game);
	//mlx_loop_hook(game.mlx, update_animation, &game);  Animation !
	mlx_loop(game.mlx);
	mlx_destroy_image(game.mlx, game.screen);
	mlx_destroy_window(game.mlx, game.win);
	mlx_destroy_display(game.mlx);
	free(game.mlx);
	return (0);
}
