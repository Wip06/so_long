/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 10:45:23 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/12 15:16:11 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "mlx/mlx.h"
# include "mlx/mlx_int.h"
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>
# include <math.h>

# define WIDTH 720
# define HEIGHT 480
# define FRAMERATE 12

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# ifndef MAX_FD
#  define MAX_FD 1024
# endif

typedef struct s_game
{
	void	*mlx;				// instance MLX
	void	*win;				// fenetre MLX
	void	*screen;			// Image dans lequel on affiche tout
	char	**map;				// Map (2D)
	size_t	width;				// largeur de la map
	size_t	height;				// Hauteur de la map
	float	cam_x;				// Position Horizontale de la cam
	float	cam_y;				// position verticale de la cam
	float	cam_target_x;		// direction de la cam horizontale
	float	cam_target_y;		// direction de la cam verticale
	float	player_x;			// Position horizontale player sur la map
	float	player_y;			// Position verticale player sur la map
	int 	scale;				// echelle de "zoom"
	int	 	player_target_x;	// direction deplacement Horizontal
	int		player_target_y;	// Direction deplacement Vertical
	int		collect;			// Nb collectible (C)
	int		exit_count;			// Nb de Sortie (E)
	int		moves;				// Nb move
	void	*wall;				// Texture wall
	void	*floor;				// Texture Sol
	void	*player;			// Texture player
	void	*exit;				// Texture sortie
	void	*collectible;		// Texture collectible
	void	*wait_cat[7];		// Animation d'attente
	void	*move_cat[7];		// Animation de mouvement
	void	*dead_cat[10];		// Animation de mort
	void	*idle_bad[10];		// Animation attente enemi
	void	*attack_bad[7];		// Animation attaque
	int		current_frame;		// Frequence d'affichage
	int		total_wait_frame;	// Nombre de sprite d'attente
	int 	total_move_frame;	// Nombre de sprite de mouvement
	int		total_death_frame;	// Nombre de sprite de mort
	int		total_idle_frame;	// Nombre de sprite d'attente enemi
	int		total_attack_frame;	// Nombre de sprite d'attaque
}				t_game;


	// init_map
char	**free_map(char **map);
int		process_map(char **map, char *line, t_game *game, size_t i);
char	**allocate_map(void);
char 	**read_map(int fd, t_game *game);
char	**load_map(const char *path, t_game *game);

	// init_game
void	init_game(t_game *game);
void	draw_map(t_game *game);
int		load_textures(t_game *game);

	// put_pixel
void	ft_put_raw_pixel(t_game *game, int x, int y, int color);
void	ft_put_big_pixel(t_game *game, int x, int y, int color);
void	ft_put_pixel(t_game *game, int x, int y, int color);
void	ft_transparent(t_game *game, t_img *img, int x, int y);

	// get_next_line
char	*get_next_line(int fd);
char	*ft_strchr(char *s, int c);
char	*ft_strjoin(char *left_str, char *buff);
char	*ft_get_line(char *left_str);
char	*ft_new_left_str(char *left_str);
char	*ft_read_to_left_str(int fd, char *left_str);

size_t	ft_strlen(char *s);

	// Map_validation
int		check_min_elements(t_game *game);
int		check_borders(t_game *game);
int		check_elements(char *line);
int		validate_map(t_game *game);
int		check_pos(t_game *game, int i, int j, int *player_found);

	// key_hook
int		key_press_hook(int key, t_game *game);

	// manage_positions
void	update_cam_pos(t_game *game);
void	update_player_pos(t_game *game);
int		loop_hook(t_game *game);
int		destroy_hook(t_game	*game);
char	get_tile(t_game *game, int x, int y);

	// collect
void	collect_item(t_game *game);

	// load_cat_animation
void    load_wait_cat_anim(t_game *game);
void    load_move_cat_anim(t_game *game);
void    load_dead_cat_anim(t_game *game);
void	load_animations(t_game *game);

	// load_enemy_animation
void	load_idle_bad(t_game *game);

	//sprite_management
//int    update_animation(void *param);
	// Exit_game
void	exit_game(t_game *game);

float	distance_to_target(t_game *game);
void	draw_player(t_game *game);

#endif