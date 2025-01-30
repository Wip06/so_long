/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cleaning.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 10:41:08 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/15 12:14:15 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

void	clear_tab(t_game *game, void **tab, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (tab[i] != NULL)
		{
			mlx_destroy_image(game->mlx, tab[i]);
			tab[i] = NULL;
		}
		i++;
	}
}

int	destroy_hook(t_game *game)
{
	mlx_loop_end(game->mlx);
	return (0);
}

void	ft_clear_img(t_game *game)
{
	if (game->wall)
		mlx_destroy_image(game->mlx, game->wall);
	if (game->floor)
		mlx_destroy_image(game->mlx, game->floor);
	if (game->exit)
		mlx_destroy_image(game->mlx, game->exit);
	if (game->sea)
		mlx_destroy_image(game->mlx, game->sea);
	if (game->collectible)
		mlx_destroy_image(game->mlx, game->collectible);
	if (game->screen)
		mlx_destroy_image(game->mlx, game->screen);
	if (game->win)
		mlx_destroy_window(game->mlx, game->win);
	if (game->mlx)
	{
		mlx_destroy_display(game->mlx);
		free(game->mlx);
	}
}

int	clear_ft_map(t_game *game)
{
	if (game->mlx)
	{
		mlx_destroy_display(game->mlx);
		free(game->mlx);
		game->mlx = NULL;
	}
	return (ft_printf("Map error or load failed\n", 1), -1);
}

