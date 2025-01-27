/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 10:45:23 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/27 16:47:42 by ycandela         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "mlx/mlx.h"
# include "mlx/mlx_int.h"
# include <stdio.h>
# include <stdlib.h>
# include <stdarg.h>
# include <unistd.h>
# include <fcntl.h>
# include <math.h>
# include <time.h>

# define WIDTH 720
# define HEIGHT 480
# define RATE 12

// KEY MANAGEMENT
# define KEY_UP 65362
# define KEY_DOWN 65364
# define KEY_LEFT 65361
# define KEY_RIGHT 65363
# define KEY_W 119
# define KEY_S 115
# define KEY_A 97
# define KEY_D 100
# define ESC 65307

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# ifdef BONUS
# endif

# ifndef MAX_FD
#  define MAX_FD 1024
# endif

typedef struct s_game
{
	void	*mlx;				// Instance MLX
	void	*win;				// Fenetre MLX
	void	*screen;			// Image dans lequel on affiche tout
	char	**map;				// Map (2D)
	size_t	width;				// Largeur de la map
	size_t	height;				// Hauteur de la map
	float	cam_x;				// Position Horizontale de la cam
	float	cam_y;				// Position verticale de la cam
	float	cam_target_x;		// Direction de la cam horizontale
	float	cam_target_y;		// Direction de la cam verticale
	float	player_x;			// Position horizontale player sur la map
	float	player_y;			// Position verticale player sur la map
	int 	scale;				// Echelle de "zoom"
	int	 	player_target_x;	// Direction deplacement Horizontal
	int		player_target_y;	// Direction deplacement Vertical
	int		collect;			// Nb collectible (C)
	int 	to_collect;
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
	void	*idle_bad[5];		// Animation attente enemi
	void	*attack_bad[10];	// Animation attaque
	void	*move_bad[8];		// Animation mouvement
	int		curr_death;
	t_img	*sea;				// Tile Ocean
	int		current_frame;		// Frequence d'affichage
	int		wait_frame;			// Nombre de sprite d'attente
	int 	move_frame;			// Nombre de sprite de mouvement
	int		death_frame;		// Nombre de sprite de mort
	int		idle_frame;			// Nombre de sprite d'attente enemi
	int		attack_frame;		// Nombre de sprite d'attaque
	int		move_bad_frame;		// Nombre de sprite de deplacement bad
	float	bad_x;				// Position horizontale enemi
	float	bad_y;				// Position verticale enemi
	int		bad_target_x;		// Direction deplacement Horizontale enemi
	int		bad_target_y;		// Direction deplacement Verticale enemi
}				t_game;

int		loop_hook(t_game *game);
void	draw_move_count(t_game *game);
char	*ft_strdup(char *s1);
int		ft_obj_check(t_game *game);
int		ft_form_check(char *path, t_game *game);
int		ft_wall_check(t_game *game);
int		ft_map(t_game *game, char *path);
int		open_file_and_gnl(char *path, int *fd, char **line);
int		ft_get_map(t_game *game, char *path);

	// init_map
char	**free_map(t_game *game);
int		process_map(char **map, char *line, t_game *game, size_t i);
char	**allocate_map(void);
char 	**read_map(int fd, t_game *game);
char	**load_map(const char *path, t_game *game);

	// init_game
void	init_game(t_game *game);
void	draw_map(t_game *game);
int		load_textures(t_game *game);
void	ft_moving_water(t_game *game, int i, int j);
void	draw_background(t_game *game);
void	print_things(t_game *game);

	// put_pixel
void	ft_put_raw_pixel(t_game *game, int x, int y, int color);
void	ft_put_big_pixel(t_game *game, int x, int y, int color);
void	ft_put_pixel(t_game *game, int x, int y, int color);
void	ft_transparent(t_game *game, t_img *img, int x, int y);
void	ft_rev_transparent(t_game *game, t_img *img, int x, int y);

	// get_next_line
char	*get_next_line(int fd);
char	*ft_strchr(char *s, int c);
char	*ft_strjoin(char *left_str, char *buff);
char	*ft_get_line(char *left_str);
char	*ft_new_left_str(char *left_str);
char	*ft_read_to_left_str(int fd, char *left_str);
size_t	ft_count_size(int n);
char	*ft_itoa(int n);

size_t	ft_strlen(char *s);

	// ft_printf
int	ft_printf(const char *format, ...);
int	ft_type(char c, va_list args);
int	ft_putchar_fd(char c, int fd);
int	ft_putptr_fd(unsigned long nb, int fd);
int	ft_putstr_fd(char *s, int fd);
int	ft_putnbr_fd(int n, int fd);
int	ft_putunbr_fd(unsigned long n, int fd);
int	ft_puthex_fd(unsigned long n, int fd, int maj);

	// Map_validation
int		check_min_elements(t_game *game);
int		check_borders(t_game *game);
int		check_elements(char *line);
int		validate_map(t_game *game);
int		check_pos(t_game *game, int i, int j, int *player_found);

	// Map path check
void	ft_close_x_fill(t_game *game, char *access_map, size_t i, int *flag);
void	ft_close_y_fill(t_game *game, char *access_map, size_t i, int *flag);
void	ft_flood_fill(t_game *game, char *access_map);
int		ft_map_path_check(t_game *game);

	// key_hook
int		key_press_hook(int key, t_game *game);
int		move(int key, t_game *game);

	// manage_player_positions
void	update_cam_pos(t_game *game);
void	update_player_pos(t_game *game);
int		loop_hook(t_game *game);
char	get_tile(t_game *game, int x, int y);

	// collect
void	collect_item(t_game *game);

	// load_cat_animation
void    load_wait_cat(t_game *game);
void    load_move_cat(t_game *game);
void    load_dead_cat(t_game *game);
void	load_animations(t_game *game);
void	load_sea(t_game *game);

	// load_enemy_animation
void	load_idle_bad(t_game *game);
void	load_attack_bad(t_game *game);
void    load_move_bad(t_game *game);

	// Exit_game
void	exit_game(t_game *game);
void	ft_clear(t_game *game);

	// Cleaning
void	clear_tab(t_game *game, void **tab, int size);
int		destroy_hook(t_game	*game);

	// Animations
float	distance_to_target(t_game *game);
void	draw_player(t_game *game);
void	*load(t_game *game, char*path);
void	cat_orientation(t_game *game);
void	cat_rev_orientation(t_game *game);
void	cat_death_moment(t_game *game);

	//bad_bonus
void	draw_bad(t_game *game);
void	update_bad_pos(t_game *game);
float	distance_to_target_bad(t_game *game);
void	move_bad(t_game *game);
int		death_moment(t_game *game);
void	bad_orientation(t_game *game);
void	bad_rev_orientation(t_game *game);
void	bad_death_moment(t_game *game);
#endif