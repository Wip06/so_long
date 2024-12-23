/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sprite_management.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/22 09:45:00 by ycandela          #+#    #+#             */
/*   Updated: 2024/12/23 10:33:54 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../so_long.h"

int    update_animation(void *param)
{
    t_game *game = (t_game *)param;

        if (!game || !game->mlx || !game->win)
        return (0);

    // Afficher le sprite actuel
    mlx_put_image_to_window(game->mlx, game->win, game->wait_sprite[game->current_frame], game->player_x * 64, game->player_y * 64);

    // Passer au sprite suivant
    game->current_frame++;
    if (game->current_frame >= game->total_wait_frame)
        game->current_frame = 0;
    
    return (0);
}
    // int     frame_counter;

    // frame_counter = 0;
    // while (game->current_frame)
    // {
    //     mlx_put_image_to_window(game->mlx, game->win, game->wait_sprite[game->current_frame], game->player_x * 64, game->player_y * 64);
    //     frame_counter++;
    //     game->current_frame++;
    //     printf("frame changed !\n");
    // }
    // if (++frame_counter > 10)
    // {
    //     game->current_frame = (game->current_frame + 1) % 4;
    //     frame_counter = 0;
    // }
//     return (0);
// }