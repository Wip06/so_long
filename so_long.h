/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 10:45:23 by ycandela          #+#    #+#             */
/*   Updated: 2024/12/10 13:06:40 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "mlx/mlx.h"
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# ifndef MAX_FD
#  define MAX_FD 1024
# endif

typedef struct s_gane
{
	void	*mlx;		// instance MLX
	void	*win;		// fenetre MLX
	char	**map;		// Map (2D)
	int		width;		// largeur de la map
	int		height;		// Hauteur de la map
	int	 	player_x;	// Position Horizontal
	int		player_y;	// Position Vertical
	int		collect;	// Nb collectible
	int		moves;		// Nb move
}				t_game;

	// init_map
char **load_map(const char *path);

	// get_next_line
char	*get_next_line(int fd);
char	*ft_strchr(char *s, int c);
char	*ft_strjoin(char *left_str, char *buff);
char	*ft_get_line(char *left_str);
char	*ft_new_left_str(char *left_str);
char	*ft_read_to_left_str(int fd, char *left_str);

size_t	ft_strlen(char *s);

#endif