#include "mlx/mlx.h"
#include "mlx/mlx_int.h"

#define WIDTH 800
#define HEIGHT 600

typedef struct s_logic
{
	int			map_width;
	int			map_height;
	char		**map;
	int			player_x;
	int			player_y;
}				t_logic;

typedef struct s_render
{
	float		cam_x;
	float		cam_y;
	float		player_x;
	float		player_y;
}				t_render;

typedef struct s_game
{
	void		*mlx;
	void		*win;
	t_img		*img;
	t_logic		logic;
	t_render	render;
}				t_game;

int	key_press_handler(int key, t_game *game)
{
	return (0);
}

int	main(void)
{
	t_game	game;

	char *map[] = {
		"XXXXXXXXXXXX",
		"X          X",
		"X     X    X",
		"X     X    X",
		"XXXX XXXX XX",
		"X     X    X",
		"X     X    X",
		"XXXXXXXXXXXX",
	};
	game.logic.map = map;
	game.logic.map_width = 12;
	game.mlx = mlx_init();
	game.win = mlx_new_window(game.mlx, WIDTH, HEIGHT, "so_long");
	game.img = mlx_new_image(game.mlx, WIDTH, HEIGHT);
	mlx_hook(game.win, 17, 0b0, mlx_loop_end, game.mlx);
	mlx_hook(game.win, 2, 0b1, key_press_handler, &game);
	mlx_loop(game.mlx);
	mlx_destroy_image(game.mlx, game.img);
	mlx_destroy_window(game.mlx, game.win);
	mlx_destroy_display(game.mlx);
	free(game.mlx);
	return (0);
}
