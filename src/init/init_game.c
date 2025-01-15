/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_game.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 10:36:55 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/15 13:15:55 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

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
	game->player_target_x = 1;
	game->player_target_y = 1;
	game->player_x = game->player_target_x;
	game->player_y = game->player_target_y;
	game->moves = 0;
	game->collect = 0;
	game->exit_count = 0;
	game->current_frame = 0;
}

int		load_textures(t_game *game)
{
	int	width;
	int	height;
	
	width = 0;
	height = 0;
	game->wall = mlx_xpm_file_to_image(game->mlx, "assets/sprites/tileset/big_rock.xpm", &width, &height);
	if (!game->wall)
		return (printf("Error: Failed to load wall texture\n"), 0);
	game->collectible = mlx_xpm_file_to_image(game->mlx, "assets/sprites/tileset/collectible.xpm", &width, &height);
	if (!game->collectible)
		return (printf("Error: Failed to load collectible texture\n"), 0);
	game->floor = mlx_xpm_file_to_image(game->mlx, "assets/sprites/tileset/grass_flower.xpm", &width, &height);
	if (!game->floor)
		return (printf("Error: Failed to load floor texture\n"), 0);
	game->exit = mlx_xpm_file_to_image(game->mlx, "assets/sprites/tileset/ladder_1.xpm", &width, &height);
	if (!game->collectible)
		return (printf("Error: Failed to load collectible texture\n"), 0);
	return (1);
}

void	ft_moving_water(t_game *game, int i, int j)
{
	float x;
	float y;
	
	x = ((float)i - (WIDTH / 2)) / (game->scale) + (game->cam_x * 32);
	y = ((float)j - (HEIGHT / 2)) / (game->scale) + (game->cam_y * 32);
	if (x < 0 || y < 0 || x >= game->width * 32 || y >= game->height * 32)
	{
		x *= 4;
		y *= 4;
		x += cosf(((y + (game->current_frame / 1.0)) / 50.0)) * 20.0;
		if (x < 0)
			x = -x;
		if (y < 0)
			y = -y;
		ft_put_raw_pixel(game, i, j, ((int*)game->sea->data)
		[((int)y % 96) * 96 + ((int)x % 96)]);
	}
}

void	draw_background(t_game *game)
{
	int i;
	int j;

	i = 0;
	while (i < WIDTH)
	{
		j = 0;
		while (j < HEIGHT)
			ft_moving_water(game, i, j++);
		i++;
	}
}


void	draw_map(t_game *game)
{
	size_t	x;
	size_t	y;
	int	i;
	
	i = 0;
	if (!game || !game->map || !game->mlx || !game->win)
			return ;
	draw_background(game);
	y = 0;
	while (y < game->height)
	{
		x = 0;
		while (x < game->width)
		{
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
	draw_player(game);
	mlx_put_image_to_window(game->mlx, game->win, game->screen, 0, 0);
}
