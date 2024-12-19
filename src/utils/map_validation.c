/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_validation.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/12 10:51:25 by ycandela          #+#    #+#             */
/*   Updated: 2024/12/19 14:09:18 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

int		check_pos(t_game *game, int i, int j, int *player_found)
{
	if (game->map[i][j] == 'P')
	{
		if (*player_found)
			return (0);
		game->player_target_x = j;
		game->player_target_y = i;
		*player_found = 1;
	}
	else if (game->map[i][j] == 'C')
		game->collect++;
	else if (game->map[i][j] == 'E')
		game->exit_count++;
	return (1);
}
int		check_min_elements(t_game *game)
{
	int		i;
	int		j;
	int		player_found;

	i = 0;
	player_found = 0;
	game->player_target_x = -1;
	game->player_target_y = -1;
	game->collect = 0;
	while (game->map[i])
	{
		j = 0;
		while (game->map[i][j])
		{
			if (!check_pos(game, i, j, &player_found))
				return (0);
			j++;
		}
		i++;	
	}
	return (player_found && game->collect > 0 && game->exit_count > 0);
}

int		check_elements(char *line)
{
	int		i;

	i = 0;
	while (line[i])
	{
		if (line[i] != '0' && line[i] != '1' && line [i] != 'P' &&
		 line[i] != 'C' && line[i] != 'E')
		 	return(0);
		i++;
	}
	return (1);
}


int		check_borders(t_game *game)
{
	size_t		i;
	size_t		j;
	
	if (!game || !game->map || game->height <= 0 ||
		 game->width <= 0 || game->map[0] == NULL)
		return (0);
	i = 0;
	while (i < game->width)
	{
		if (game->map[0][i] != '1' || game->map[game->height - 1][i] != '1')
			return (0);
		i++;
	}
	j = 0;
	while (j < game->height)
	{
		if (game->map[j][0] != '1' || game->map[j][game->width -1] != '1')
			return (0);
		j++;
	}
	return (1);
}

int		validate_map(t_game *game)
{
	int		i;
	
	i = 0;
	if (!check_borders(game))
		return (0);
	while (game->map[i])
	{
		if (!check_elements(game->map[i]))
			return (0);
		i++;
	}
	if (!check_min_elements(game))
		return (0);
	return (1);
}

