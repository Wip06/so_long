/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 10:44:55 by ycandela          #+#    #+#             */
/*   Updated: 2024/12/10 13:26:36 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../so_long.h"

int main(void)
{
	t_game	game;
	char	**map = load_map("assets/maps/example_map.ber");
	int i = 0;
	
	game.mlx = mlx_init();
	if (!game.mlx)
		return (1);
	game.win = mlx_new_window(game.mlx, 800, 600, "so_long");
	if (!game.win)
		return (1);
	while (map[i])
	{
		if (map[i][ft_strlen(map[i]) - 1] == '\n')
			map[i][ft_strlen(map[i]) - 1] = '\0';
		printf("%s\n", map[i]);
		i++;
	}
	// img = mlx_xpm_file_to_image(mlx, "img/nom.xpm", &width, &height);
	// mlx_put_image_to_window(mlx, mlx_win, img, 50, 50);
	mlx_loop(game.mlx);
	
	return (0);
}