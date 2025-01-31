/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ycandela <ycandela@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 10:45:23 by ycandela          #+#    #+#             */
/*   Updated: 2025/01/31 10:26:39 by ycandela         ###   ########.fr       */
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
	void	*mlx;
	void	*win;
	void	*screen;
	char	**map;
	size_t	width;
	size_t	height;
	float	cam_x;
	float	cam_y;
	float	cam_target_x;
	float	cam_target_y;
	float	player_x;
	float	player_y;
	int 	scale;
	int	 	player_target_x;
	int		player_target_y;
	int		collect;
	int 	to_collect;
	int		exit_count;
	int		moves;
	void	*wall;
	void	*floor;
	void	*player;
	void	*exit;
	void	*collectible;
	void	*wait_cat[7];
	void	*move_cat[7];
	void	*dead_cat[10];
	void	*idle_bad[5];
	void	*attack_bad[10];
	void	*move_bad[8];
	int		curr_death;
	t_img	*sea;
	int		current_frame;
	int		wait_frame;
	int 	move_frame;
	int		death_frame;
	int		idle_frame;
	int		attack_frame;
	int		move_bad_frame;
	float	bad_x;
	float	bad_y;
	int		bad_target_x;
	int		bad_target_y;
}				t_game;

int		loop_hook(t_game *game);
void	draw_move_count(t_game *game);
char	*ft_strdup(char *s1);
int		ft_obj_check(t_game *game);
int		ft_wall_check(t_game *game);
int		ft_map(t_game *game, char *path);

	// init_map
int		open_file_and_gnl(char *path, int *fd, char **line);
int		ft_get_map(t_game *game, char *path);
int		ft_form_check(char *path, t_game *game);
int		init_mlx(t_game *game);

	// init_game
void	init_game(t_game *game);
void	draw_map(t_game *game);
int		load_textures(t_game *game);
void	ft_moving_water(t_game *game, int i, int j);
void	draw_background(t_game *game);
void	print_things(t_game *game);

	// put_pixel
void	ft_put_raw_pixel(t_game *game, int x, int y, int color);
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

	// Map path check
void	ft_fill_x(t_game *game, char *access_map, size_t i, int *flag);
void	ft_fill_y(t_game *game, char *access_map, size_t i, int *flag);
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
void	ft_pos_player(t_game *game);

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
void	free_map(t_game *game);
void	ft_clear(t_game *game);
int		ft_free_close(char *line, int fd);
int		free_close_error(char *line, int fd);

	// Cleaning
void	clear_tab(t_game *game, void **tab, int size);
int		destroy_hook(t_game	*game);
void	ft_clear_img(t_game *game);
int		clear_ft_map(t_game *game);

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