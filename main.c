#include "mlx/mlx.h"
#include "mlx/mlx_int.h"

#define WIDTH 800
#define HEIGHT 600

typedef struct s_logic
{
	int				map_width;
	int				map_height;
	char			**map;
	int				player_x;
	int				player_y;
}					t_logic;

typedef struct s_render
{
	float			cam_x;
	float			cam_y;
	float			player_x;
	float			player_y;
}					t_render;

typedef struct s_game
{
	void			*mlx;
	void			*win;
	t_img			*img;
	t_logic			logic;
	t_render		render;
}					t_game;

int	key_press_handler(int key, t_game *game)
{
	return (0);
}

void	put_pixel(t_game *game, int x, int y, int color)
{
	if (x >= 0 && x < WIDTH && y >= 0 && y < HEIGHT)
		((int *)game->img->data)[y * WIDTH + x] = color;
}

float				xxxx = -15.0;
float				scale = 10.0;

#include <math.h>

static inline float	minf(float a, float b)
{
	return (a < b ? a : b);
}

static inline float	edge_distance(float x, float y)
{
	float	left;
	float	right;
	float	top;
	float	bottom;

	left = x - floorf(x);
	right = 1.0 - left;
	top = y - floorf(y);
	bottom = 1.0 - top;
	return (minf(minf(left, right), minf(top, bottom)));
}

static inline char	get_map(t_game *game, int x, int y)
{
	if (x < 0 || x >= game->logic.map_width || y < 0
		|| y >= game->logic.map_height)
		return ('X');
	return (game->logic.map[y][x]);
}

static inline int	can_see(t_game *game, float x, float y, float tx, float ty)
{
	float	dx;
	float	dy;
	float	dist;
	float	step_size;
	float	nx;
	float	ny;

	x += game->logic.map_width / 2.0;
	y += game->logic.map_height / 2.0;
	tx += game->logic.map_width / 2.0;
	ty += game->logic.map_height / 2.0;
	dx = tx - x;
	dy = ty - y;
	dist = sqrtf(dx * dx + dy * dy);
	step_size = 1.0 / dist / 50.0;
	for (float t = 0.0; t < 1.0; t += step_size)
	{
		nx = (x + t * dx);
		ny = (y + t * dy);
		// if (edge_distance(nx, ny) < 0.1)
		// 	continue ;
		if (get_map(game, nx + 0.1, ny + 0.1) == 'X' && get_map(game, nx - 0.1,
				ny + 0.1) == 'X' && get_map(game, nx + 0.1, ny - 0.1) == 'X'
			&& get_map(game, nx - 0.1, ny - 0.1) == 'X')
			return (0);
	}
	return (1);
}

int	loop_handler(t_game *game)
{
	float	xx;
	float	yy;
	float	cam_x;
	float	cam_y;
	float	rx;
	float	ry;
	float	dx;
	float	dy;
	float	dist;

	for (int i = 0; i < WIDTH * HEIGHT; i++)
		((int *)game->img->data)[i] = 0x000000;
	xxxx += 0.05;
	scale -= 0.2;
	if (scale < 1.0)
		scale = 1.0;
	cam_x = cosf(xxxx) * 3.5;
	cam_y = sinf(xxxx) * 2.0;
	for (int z = 50; z < 60; z += 1)
	{
		for (int y = 0; y < game->logic.map_height; y++)
		{
			for (int x = 0; x < game->logic.map_width; x++)
			{
				if (game->logic.map[y][x] == 'X' || z == 50)
				{
					rx = x - game->logic.map_width / 2.0;
					ry = y - game->logic.map_height / 2.0;
					xx = rx - cam_x;
					yy = ry - cam_y;
					xx *= z * scale;
					yy *= z * scale;
					for (int i = 0; i < z; i++)
					{
						for (int j = 0; j < z; j++)
						{
							dx = (rx + ((float)i / z)) - cam_x;
							dy = (ry + ((float)j / z)) - cam_y;
							dist = sqrtf(dx * dx + dy * dy);
							if (!can_see(game, rx + ((float)i / z), ry
									+ ((float)j / z), cam_x, cam_y))
								continue ;
							if (z == 50 && game->logic.map[y][x] != 'X')
								put_pixel(game, xx + WIDTH / 2 + i, yy + HEIGHT
									/ 2 + j, (int)(0xff / (dist * dist + 1)));
							else if ((int)z == 59)
								put_pixel(game, xx + WIDTH / 2 + i, yy + HEIGHT
									/ 2 + j, (int)(0xff / (dist * dist
											+ 1)) << 16);
							else
								put_pixel(game, xx + WIDTH / 2 + i, yy + HEIGHT
									/ 2 + j, (int)(0xff / (dist * dist
											+ 1)) << 8);
						}
					}
				}
				// else
				// 	mlx_pixel_put(game->mlx, game->win, x, y, 0x00FF00);
			}
		}
	}
	mlx_put_image_to_window(game->mlx, game->win, game->img, 0, 0);
	return (0);
}

int	main(void)
{
	t_game	game;

	char *map[] = {
		"XXXXXXXXXXXX",
		"X     X    X",
		"X          X",
		"X     X    X",
		"XX X XXXX XX",
		"X     X    X",
		"X          X",
		"X     X    X",
		"XXXXXXXXXXXX",
	};
	game.logic.map = map;
	game.logic.map_width = 12;
	game.logic.map_height = 9;
	game.mlx = mlx_init();
	game.win = mlx_new_window(game.mlx, WIDTH, HEIGHT, "so_long");
	game.img = mlx_new_image(game.mlx, WIDTH, HEIGHT);
	mlx_hook(game.win, 17, 0b0, mlx_loop_end, game.mlx);
	mlx_hook(game.win, 2, 0b1, key_press_handler, &game);
	mlx_loop_hook(game.mlx, loop_handler, &game);
	mlx_loop(game.mlx);
	mlx_destroy_image(game.mlx, game.img);
	mlx_destroy_window(game.mlx, game.win);
	mlx_destroy_display(game.mlx);
	free(game.mlx);
	return (0);
}
