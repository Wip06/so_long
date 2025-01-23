/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_enemy_animation.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 14:20:06 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/23 13:30:57 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../so_long.h"

void	load_idle_bad(t_game *game)
{
	game->idle_bad[0] = load(game, "assets/sprites/idle_bad/idle_bad0.xpm");
	game->idle_bad[1] = load(game, "assets/sprites/idle_bad/idle_bad1.xpm");
	game->idle_bad[2] = load(game, "assets/sprites/idle_bad/idle_bad2.xpm");
	game->idle_bad[3] = load(game, "assets/sprites/idle_bad/idle_bad3.xpm");
	game->idle_bad[4] = load(game, "assets/sprites/idle_bad/idle_bad4.xpm");
	if (!game->idle_bad[0] || !game->idle_bad[1] || !game->idle_bad[2]
		|| !game->idle_bad[3] || !game->idle_bad[4])
		ft_printf("Error: Failed to load idle_bad sprite\n", 1);
	game->idle_frame = 5;
}

void	load_attack_bad(t_game *game)
{
	game->attack_bad[0] = load(game, "assets/sprites/attack_bad/attack00.xpm");
	game->attack_bad[1] = load(game, "assets/sprites/attack_bad/attack01.xpm");
	game->attack_bad[2] = load(game, "assets/sprites/attack_bad/attack02.xpm");
	game->attack_bad[3] = load(game, "assets/sprites/attack_bad/attack03.xpm");
	game->attack_bad[4] = load(game, "assets/sprites/attack_bad/attack04.xpm");
	game->attack_bad[5] = load(game, "assets/sprites/attack_bad/attack05.xpm");
	game->attack_bad[6] = load(game, "assets/sprites/attack_bad/attack06.xpm");
	game->attack_bad[7] = load(game, "assets/sprites/attack_bad/attack07.xpm");
	game->attack_bad[8] = load(game, "assets/sprites/attack_bad/attack08.xpm");
	game->attack_bad[9] = load(game, "assets/sprites/attack_bad/attack09.xpm");
	if (!game->attack_bad[0] || !game->attack_bad[1] || !game->attack_bad[2]
		|| !game->attack_bad[3] || !game->attack_bad[4] || !game->attack_bad[5]
		|| !game->attack_bad[6] || !game->attack_bad[7] || !game->attack_bad[8]
		|| !game->attack_bad[9])
		ft_printf("Error: Failed to load attack_bad sprite\n", 1);
	game->attack_frame = 10;
}

void	load_move_bad(t_game *game)
{
	game->move_bad[0] = load(game, "assets/sprites/move_bad/move_bad0.xpm");
	game->move_bad[1] = load(game, "assets/sprites/move_bad/move_bad1.xpm");
	game->move_bad[2] = load(game, "assets/sprites/move_bad/move_bad2.xpm");
	game->move_bad[3] = load(game, "assets/sprites/move_bad/move_bad3.xpm");
	game->move_bad[4] = load(game, "assets/sprites/move_bad/move_bad4.xpm");
	game->move_bad[5] = load(game, "assets/sprites/move_bad/move_bad5.xpm");
	game->move_bad[6] = load(game, "assets/sprites/move_bad/move_bad6.xpm");
	game->move_bad[7] = load(game, "assets/sprites/move_bad/move_bad7.xpm");
	if (!game->move_bad[0] || !game->move_bad[1] || !game->move_bad[2]
		|| !game->move_bad[3] || !game->move_bad[4] || !game->move_bad[5]
		|| !game->move_bad[6] || !game->move_bad[7])
		ft_printf("Error: Failed to load move_bad sprite\n", 1);
	game->move_bad_frame = 7;
}
