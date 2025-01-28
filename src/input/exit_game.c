/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exit_game.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/03 19:13:15 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/28 13:31:52 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

void	exit_game(t_game *game)
{
	mlx_loop_end(game->mlx);
}

char	**free_map(t_game *game)
{
	size_t	i;

	i = 0;
	while (i < game->height)
		free(game->map[i++]);
	free(game->map);
	return (NULL);
}

void	ft_clear(t_game *game)
{
	clear_tab(game, game->wait_cat, 7);
	clear_tab(game, game->move_cat, 7);
	clear_tab(game, game->dead_cat, 10);
	clear_tab(game, game->idle_bad, 5);
	clear_tab(game, game->attack_bad, 10);
	clear_tab(game, game->move_bad, 8);
	mlx_destroy_image(game->mlx, game->wall);
	mlx_destroy_image(game->mlx, game->floor);
	mlx_destroy_image(game->mlx, game->exit);
	mlx_destroy_image(game->mlx, game->sea);
	mlx_destroy_image(game->mlx, game->collectible);
	mlx_destroy_image(game->mlx, game->screen);
	mlx_destroy_window(game->mlx, game->win);
	mlx_destroy_display(game->mlx);
	free(game->mlx);
	free_map(game);
}

int	ft_free_close(char *line, int fd)
{
	free(line);
	close(fd);
	return (0);
}

int	free_close_error(char *line, int fd)
{
	ft_free_close(line, fd);
	return (ft_printf("FORM_ERR"), 1);
}
