/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bonus.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 14:12:00 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/24 17:44:57 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../so_long.h"

#ifdef BONUS

void draw_move_count(t_game *game)
{
	char	*move_count;
	char	*message;

	move_count = ft_itoa(game->moves);
	if (!move_count)
		return;
	message = ft_strjoin(ft_strdup("MOVES: "), move_count);
	free(move_count);
	if (!message)
		return;
	mlx_string_put(game->mlx, game->win, 10, 10, 0xFFFFFF, message);
	mlx_string_put(game->mlx, game->win, 11, 11, 0x0, message);
	free(message);
}

#endif