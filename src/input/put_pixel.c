/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_pixel.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/21 11:08:25 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/14 11:31:31 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

void ft_put_raw_pixel(t_game *game, int x, int y, int color)
{
	t_img *screen;
	int *data;
	
	screen = (t_img*)game->screen;
	data = (int *)screen->data;

	if (x < 0 || x >= screen->width || y < 0 || y >= screen->height)
		return ;
	data[y * screen->width + x] = color;
}

void ft_put_big_pixel(t_game *game, int x, int y, int color)
{
	int	i;
	int	j;
	
	i = 0;
	while (i < game->scale)
	{
		j = 0;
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
	x = (int)(((float)x - (game->cam_x * 32)) * game->scale) + WIDTH / 2;
	y = (int)(((float)y - (game->cam_y * 32)) * game->scale) + HEIGHT / 2;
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

void	ft_rev_transparent(t_game *game, t_img *img, int x, int y)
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
                ft_put_pixel(game, x + (img->width - i), y + j, ((int *)img->data)[j * img->width + i]);
			j++;
		}
		i++;
	}
}
