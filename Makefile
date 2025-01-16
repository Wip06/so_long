CC = cc

CFLAGS = -Wall -Werror -Wextra -g -fsanitize=address

SRCS = src/main.c src/init/init_map.c src/init/init_game.c src/utils/get_next_line_bonus.c src/utils/get_next_line_utils_bonus.c \
		src/utils/map_validation.c src/input/put_pixel.c src/input/key_hook.c src/input/manage_positions.c src/input/collect.c \
		src/input/anim_sprites/load_cat_animation.c src/input/exit_game.c src/input/anim_sprites/animations.c \
		src/input/anim_sprites/load_enemy_animation.c src/input/bad_bonus.c src/input/cleaning.c src/utils/ft_printf.c src/utils/ft_printf_utils.c 

OBJS = $(SRCS:.c=.o)

MLX_DIR = mlx
MLX = $(MLX_DIR)/libmlx.a

$(MLX): $(MLX_DIR)
	make -C $(MLX_DIR)

NAME = so_long

RM = rm -f

LIBS = -lXext -lX11 -lm

all:	$(NAME)

$(NAME):	$(OBJS) $(MLX)
		$(CC) $(CFLAGS) -o $@ $^ $(MLX) $(LIBS)

%.o:	%.c
			$(CC) $(CFLAGS) -c $< -o $@
clean:
			$(RM) $(OBJS)
			make -C $(MLX_DIR) clean

fclean:	clean
			$(RM) $(NAME)
			make -C $(MLX_DIR) clean

re:	fclean all

run: re
	#valgrind --leak-check=full --show-leak-kinds=all 
	./so_long

.PHONY:	all clean fclean re run
