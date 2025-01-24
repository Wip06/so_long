/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   load_cat_animation.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/22 09:31:59 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/24 18:00:17 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../so_long.h"

void	*load(t_game *game, char*path)
{
	int	no;

	return (mlx_xpm_file_to_image(game->mlx, path, &no, &no));
}

void	load_wait_cat(t_game *game)
{ 
	game->wait_cat[0] = load(game, "assets/sprites/wait_cat/wait_cat1.xpm");
	game->wait_cat[1] = load(game, "assets/sprites/wait_cat/wait_cat2.xpm");
	game->wait_cat[2] = load(game, "assets/sprites/wait_cat/wait_cat3.xpm");
	game->wait_cat[3] = load(game, "assets/sprites/wait_cat/wait_cat4.xpm");
	game->wait_cat[4] = load(game, "assets/sprites/wait_cat/wait_cat5.xpm");
	game->wait_cat[5] = load(game, "assets/sprites/wait_cat/wait_cat6.xpm");
	game->wait_cat[6] = load(game, "assets/sprites/wait_cat/wait_cat7.xpm");
	if (!game->wait_cat[0] || !game->wait_cat[1] || !game->wait_cat[2]
		|| !game->wait_cat[3] || !game->wait_cat[4] || !game->wait_cat[5]
		|| !game->wait_cat[6])
		ft_printf("Error: Failed to load wait sprite\n", 1);
	game->wait_frame = 7;
}

void	load_move_cat(t_game *game)
{
	game->move_cat[0] = load(game, "assets/sprites/move_cat/move_cat1.xpm");
	game->move_cat[1] = load(game, "assets/sprites/move_cat/move_cat2.xpm");
	game->move_cat[2] = load(game, "assets/sprites/move_cat/move_cat3.xpm");
	game->move_cat[3] = load(game, "assets/sprites/move_cat/move_cat4.xpm");
	game->move_cat[4] = load(game, "assets/sprites/move_cat/move_cat5.xpm");
	game->move_cat[5] = load(game, "assets/sprites/move_cat/move_cat6.xpm");
	game->move_cat[6] = load(game, "assets/sprites/move_cat/move_cat7.xpm");
	if (!game->move_cat[0] || !game->move_cat[1] || !game->move_cat[2]
		|| !game->move_cat[3] || !game->move_cat[4] || !game->move_cat[5]
		|| !game->move_cat[6])
		ft_printf("Error: Failed to load move sprite\n", 1);
	game->move_frame = 7;
}

void	load_dead_cat(t_game *game)
{
	game->dead_cat[0] = load(game, "assets/sprites/dead_cat/dead_cat1.xpm");
	game->dead_cat[1] = load(game, "assets/sprites/dead_cat/dead_cat2.xpm");
	game->dead_cat[2] = load(game, "assets/sprites/dead_cat/dead_cat3.xpm");
	game->dead_cat[3] = load(game, "assets/sprites/dead_cat/dead_cat4.xpm");
	game->dead_cat[4] = load(game, "assets/sprites/dead_cat/dead_cat5.xpm");
	game->dead_cat[5] = load(game, "assets/sprites/dead_cat/dead_cat6.xpm");
	game->dead_cat[6] = load(game, "assets/sprites/dead_cat/dead_cat7.xpm");
	game->dead_cat[7] = load(game, "assets/sprites/dead_cat/dead_cat8.xpm");
	game->dead_cat[8] = load(game, "assets/sprites/dead_cat/dead_cat9.xpm");
	game->dead_cat[9] = load(game, "assets/sprites/dead_cat/dead_cat10.xpm");
	if (!game->dead_cat[0] || !game->dead_cat[1] || !game->dead_cat[2]
		|| !game->dead_cat[3] || !game->dead_cat[4] || !game->dead_cat[5]
		|| !game->dead_cat[6] || !game->dead_cat[7] || !game->dead_cat[8]
		|| !game->dead_cat[9])
		ft_printf("Error: Failed to load dead sprite\n", 1);
	game->death_frame = 10;
}

void	load_sea(t_game *game)
{
	game->sea = load(game, "assets/sprites/tileset/sea.xpm");
	if (!game->sea)
		ft_printf("Error: Failed to load sea tile\n", 1);
}

