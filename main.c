#include "mlx/mlx.h"
#include "mlx/mlx_int.h"

#define WIDTH 800
#define HEIGHT 600

typedef struct s_game
{
	void	*mlx;
	void	*win;
	t_img	*img;
}			t_game;

int	main(void)
{
	t_game	game;

	game.mlx = mlx_init();
	game.win = mlx_new_window(game.mlx, WIDTH, HEIGHT, "so_long");
	game.img = mlx_new_image(game.mlx, WIDTH, HEIGHT);
	mlx_hook(game.win, 17, 0b0, mlx_loop_end, game.mlx);
	mlx_loop(game.mlx);
	mlx_destroy_image(game.mlx, game.img);
	mlx_destroy_window(game.mlx, game.win);
	mlx_destroy_display(game.mlx);
	free(game.mlx);
	return (0);
}
