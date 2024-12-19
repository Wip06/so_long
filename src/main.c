/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 10:44:55 by ycandela          #+#    #+#             */
/*   Updated: 2024/12/19 14:28:31 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"


// int main(void)
// {
// 	t_game	game;
	
// 	game.height = 5;
// 	game.width = 5;
// 	game.map = load_map("assets/maps/example_map.ber");

// 	if (!game.map)
// 	{
// 		printf("Error: Invalid map\n");
// 		return (1);
// 	}
// 	if (!validate_map(&game))
// 	{
// 		printf("Error: Map validation failed\n");
// 		return (1);
// 	}
// 	game.mlx = mlx_init();
// 	if (!game.map)
// 	{
// 		free(game.mlx);
// 		return (1);
// 	}
// 	game.win = mlx_new_window(game.mlx, 800, 600, "so_long");
// 	if(!game.win)
// 	{
// 		printf("Error: failed to create window\n");
// 		free(game.map);
// 		return (1);
// 	}
// 	mlx_loop(game.mlx);
// 	return (0);
// }

void update_cam_pos(t_game *game)
{
	float diff_x = game->cam_target_x - game->cam_x;
	float diff_y = game->cam_target_y - game->cam_y;
	game->cam_x += diff_x / 1000.0;
	game->cam_y += diff_y / 1000.0;
}

void update_player_pos(t_game *game)
{
	float diff_x = game->player_target_x - game->player_x;
	float diff_y = game->player_target_y - game->player_y;
	game->player_x += diff_x / 100.0;
	game->player_y += diff_y / 100.0;
}

int loop_hook(t_game *game)
{
	game->cam_target_x = game->player_target_x + 0.5;
	game->cam_target_y = game->player_target_y + 0.5;
	update_cam_pos(game);
	update_player_pos(game);
	draw_map(game);
	return 0;
}

int destroy_hook(t_game *game)
{
	printf("AAAAAAA\n");
	mlx_loop_end(game->mlx);
	return 0;
}

char get_tile(t_game *game, int x, int y)
{
	if (x < 0 || x >= (int)game->width || y < 0 || y >= (int)game->height)
		return '1';
	return game->map[y][x];
}

int key_press_hook(int key, t_game *game)
{
	if (key == 65362 && get_tile(game, game->player_target_x, game->player_target_y - 1) != '1')
		game->player_target_y--;
	if (key == 65364 && get_tile(game, game->player_target_x, game->player_target_y + 1) != '1')
		game->player_target_y++;
	if (key == 65361 && get_tile(game, game->player_target_x - 1, game->player_target_y) != '1')
		game->player_target_x--;
	if (key == 65363 && get_tile(game, game->player_target_x + 1, game->player_target_y) != '1')
		game->player_target_x++;
	return 0;
}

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
	mlx_hook(game.win, 17, 0, destroy_hook, &game);
	mlx_hook(game.win, 2, 1, key_press_hook, &game);
	mlx_loop_hook(game.mlx, loop_hook, &game);
	mlx_loop(game.mlx);
	mlx_destroy_image(game.mlx, game.screen);
	mlx_destroy_window(game.mlx, game.win);
		mlx_destroy_display(game.mlx);
		free(game.mlx);
	return (0);
}
