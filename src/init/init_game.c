/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_game.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 10:36:55 by ycandela          #+#    #+#             */
/*   Updated: 2024/12/19 14:27:08 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"
#include "../../mlx/mlx_int.h"

void ft_put_raw_pixel(t_game *game, int x, int y, int color)
{
	t_img *screen = (t_img*)game->screen;
	int *data = (int *)screen->data;
	if (x < 0 || x >= screen->width || y < 0 || y >= screen->height)
		return;
	data[y * screen->width + x] = color;
}

void ft_put_big_pixel(t_game *game, int x, int y, int color)
{
	int i = 0;
	while (i < game->scale)
	{
		int j = 0;
		while (j < game->scale)
		{
			ft_put_raw_pixel(game, x + i, y + j, color);
			j++;
		}
		i++;
	}
}

void ft_put_pixel(t_game *game, int x, int y, int color)
{
	x = (int)(((float)x - (game->cam_x * 32)) * game->scale) + WIDTH/2;
	y = (int)(((float)y - (game->cam_y * 32)) * game->scale) + HEIGHT/2;
	ft_put_big_pixel(game, x, y, color);
}


void	ft_transparent(t_game *game, t_img *img, int x, int y)
{
	int		i;
	int		j;
	
	i = 0;
	while (i < img->width)
	{
		j = 0;
		while (j < img->height)
		{
			if (((int *)img->data)[j * img->width + i] != -16777216)
				ft_put_pixel(game, x + i, y + j, ((int *)img->data)[j * img->width + i]);
			j++;
		}
		i++;
	}
}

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
	game->scale = 2;
	game->player_target_x = 1;
	game->player_target_y = 1;
	game->player_x = game->cam_target_x;
	game->player_y = game->cam_target_y;
	game->collect = 0;
	game->moves = 0;
	game->exit_count = 0;
}

int		load_textures(t_game *game)
{
	int width;
	int height;
	
	width = 0;
	height = 0;
	game->wall = mlx_xpm_file_to_image(game->mlx, "assets/sprites/tileset/tile_rocks/big_rock.xpm", &width, &height);
	if (!game->wall)
		return (printf("Error: Failed to load wall texture\n"), 0);
	game->collectible = mlx_xpm_file_to_image(game->mlx, "assets/sprites/tileset/collectible.xpm", &width, &height);
	if (!game->collectible)
		return (printf("Error: Failed to load collectible texture\n"), 0);
	game->floor = mlx_xpm_file_to_image(game->mlx, "assets/sprites/tileset/tile_grass/grass_flower.xpm", &width, &height);
	if (!game->floor)
		return (printf("Error: Failed to load floor texture\n"), 0);
	game->player = mlx_xpm_file_to_image(game->mlx, "assets/sprites/sprite_cat/move_cat/move_cat3.xpm", &width, &height);
	if (!game->player)
		return (printf("Error: Failed to load player texture\n"), 0);
	game->exit = mlx_xpm_file_to_image(game->mlx, "assets/sprites/tileset/ladder_1.xpm", &width, &height);
	if (!game->collectible)
		return (printf("Error: Failed to load collectible texture\n"), 0);
	return (1);
}
void	draw_map(t_game *game)
{
	size_t x;
	size_t y;

	printf("Starting draw_map\n");
	if (!game || !game->map || !game->mlx || !game->win)
	{
		printf("Error: NULL pointer in draw_map\n");
		return ;
	}
	y = 0;
	while (y < game->height)
	{
		// printf("Drawing row %zu\n", y);
		x = 0;
		while (x < game->width)
		{
			// printf("Drawing column %zu (char: %c)\n", x, game->map[y][x]);
			ft_transparent(game, game->floor, x * 32, y * 32);
			if (game->map[y][x] == '1')
				ft_transparent(game, game->wall, x * 32, y * 32);
			else if (game->map[y][x] == 'C')
				ft_transparent(game, game->collectible, x * 32 + 8, y * 32 + 8);
			else if (game->map[y][x] == 'E')
				ft_transparent(game, game->exit, x * 32 + 8, y * 32);
			x++;
		}
		y++;
	}
	printf("%d\n", game->player_target_x);
	ft_transparent(game, game->player, game->player_x * 32, game->player_y * 32 - 8);
	mlx_put_image_to_window(game->mlx, game->win, game->screen, 0, 0);
}

