/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exit_game.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/03 19:13:15 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/30 12:04:55 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

void	exit_game(t_game *game)
{
	mlx_loop_end(game->mlx);
}

void	free_map(t_game *game)
{
	size_t	i;

	if (!game->map)
		return ;
	i = 0;
	while (i < game->height)
	{
		if (game->map[i])	
			free(game->map[i]);
		i++;
	}
	free(game->map);
	game->map = NULL;
}

void	ft_clear(t_game *game)
{
	clear_tab(game, game->wait_cat, 7);
	clear_tab(game, game->move_cat, 7);
	clear_tab(game, game->dead_cat, 10);
	clear_tab(game, game->idle_bad, 5);
	clear_tab(game, game->attack_bad, 10);
	clear_tab(game, game->move_bad, 8);
	ft_clear_img(game);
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
	return (ft_printf("Error Form\n"), 1);
}
