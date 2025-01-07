/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sprite_management.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/22 09:45:00 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/03 19:03:21 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../so_long.h"

// int    update_animation(void *param)
// {
//     t_game *game = (t_game *)param;

//         if (!game || !game->mlx || !game->win)
//         return (0);
//     printf("Update_anim");
//     // Afficher le sprite actuel
//         printf("current_frame : %d\n", game->current_frame);
//         mlx_put_image_to_window(game->mlx, game->win, game->dead_cat[game->current_frame % game->total_wait_frame], game->player_x, game->player_y);

//     // Passer au sprite suivant
//         game->current_frame++;
//         if (game->current_frame >= game->total_wait_frame)
//             game->current_frame = 0;
//     return (0);
// }
