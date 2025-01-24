/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_element_check.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 16:17:56 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/24 09:55:15 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "../../so_long.h"

// static int	valid_obj_check(t_game *to_check)
// {
// 	int	x;
// 	int	y;

// 	y = -1;
// 	while (++y < to_check->height)
// 	{
// 		x = -1;
// 		while (++x < to_check->width)
// 		{
// 			if (to_check->map[y][x] != 'C' && to_check->map[y][x] != 'P'
// 				&& to_check->map[y][x] != 'E' && to_check->map[y][x] != '1'
// 				&& to_check->map[y][x] != '0')
// 				return (ft_printf("Map error"), 1);
// 		}
// 	}
// 	return (1);
// }

// static int	exit_check(t_game *to_check)
// {
// 	int	x;
// 	int	y;
// 	int	exit;

// 	y = -1;
// 	exit = 0;
// 	while (++y < to_check->height)
// 	{
// 		x = -1;
// 		while (++x < to_check->width)
// 		{
// 			if (to_check->map[y][x] == 'E')
// 				exit++;
// 		}
// 	}
// 	if (exit != 1)
// 		return (ft_printf("Exit Error"), 1);
// 	return (1);
// }

// static int	start_check(t_game *to_check)
// {
// 	int	x;
// 	int	y;
// 	int	start;

// 	y = -1;
// 	start = 0;
// 	while (++y < to_check->height)
// 	{
// 		x = -1;
// 		while (++x < to_check->width)
// 		{
// 			if (to_check->map[y][x] == 'P')
// 				start++;
// 		}
// 	}
// 	if (start != 1)
// 		return (ft_printf("Start Error"), 1);
// 	return (1);
// }

// static int	collectible_check(t_game *to_check)
// {
// 	int	x;
// 	int	y;

// 	y = -1;
// 	while (++y < to_check->height)
// 	{
// 		x = -1;
// 		while (++x < to_check->width)
// 		{
// 			if (to_check->map[y][x] == 'C')
// 				to_check->collectible++;
// 		}
// 	}
// 	if (to_check->collectible < 1)
// 		return (ft_printf("Collectible Error"), 1);
// 	return (1);
// }

// int	ft_obj_check(t_game *to_check)
// {
// 	if (valid_obj_check(to_check) == 0)
// 		return (ft_printf("The map has an invalid object.\n"), 1);
// 	if (exit_check(to_check) == 0)
// 		return (ft_printf("The map has an invalid object.\n"), 1);
// 	if (start_check(to_check) == 0)
// 		return (ft_printf("The map has an invalid object.\n"), 1);
// 	if (collectible_check(to_check) == 0)
// 		return (ft_printf("The map has an invalid object.\n"), 1);
// 	return (1);
// }
