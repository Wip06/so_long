/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 10:45:23 by ycandela          #+#    #+#             */
/*   Updated: 2024/12/19 14:08:34 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "mlx/mlx.h"
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>

# define WIDTH 720
# define HEIGHT 480

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# ifndef MAX_FD
#  define MAX_FD 1024
# endif

typedef struct s_game
{
	void	*mlx;			// instance MLX
	void	*win;			// fenetre MLX
	void	*screen;		// Image dans lequel on affiche tout
	char	**map;			// Map (2D)
	size_t		width;		// largeur de la map
	size_t		height;		// Hauteur de la map
	float cam_x;
	float cam_y;
	float cam_target_x;
	float cam_target_y;
	int scale;
	float player_x;
	float player_y;
	int	 	player_target_x;		// Position Horizontal
	int		player_target_y;		// Position Vertical
	int		collect;		// Nb collectible (C)
	int		exit_count;		// Nb de Sortie (E)
	int		moves;			// Nb move
	void	*wall;			// Texture wall
	void	*floor;			// Texture Sol
	void	*player;		// Texture player
	void	*exit;			// Texture sortie
	void	*collectible;	// Texture collectible
}				t_game;


	// init_map
// char	**load_map(const char *path);
// char	**load_map2(const char *path, t_game *game);
// char	*read_and_validate(int fd, t_game *game, int first_line);
char	**free_map(char **map);
int		process_map(char **map, char *line, t_game *game, size_t i);
char	**allocate_map(void);
char 	**read_map(int fd, t_game *game);
char	**load_map(const char *path, t_game *game);

	// init_game
void	init_game(t_game *game);
void	draw_map(t_game *game);
int		load_textures(t_game *game);

	// get_next_line
char	*get_next_line(int fd);
char	*ft_strchr(char *s, int c);
char	*ft_strjoin(char *left_str, char *buff);
char	*ft_get_line(char *left_str);
char	*ft_new_left_str(char *left_str);
char	*ft_read_to_left_str(int fd, char *left_str);

size_t	ft_strlen(char *s);

	// Map check
int		check_min_elements(t_game *game);
int		check_borders(t_game *game);
int		check_elements(char *line);
int		validate_map(t_game *game);
int		check_pos(t_game *game, int i, int j, int *player_found);

#endif