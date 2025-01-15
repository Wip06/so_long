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
		mlx_destroy_image(game->mlx, tab[i]);
		i++;
	}
}

int destroy_hook(t_game *game)
{
	//printf("AAAAAAA\n");
	mlx_loop_end(game->mlx);
	return 0;
}
