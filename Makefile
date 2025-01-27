CC = cc

CFLAGS = -Wall -Werror -Wextra -g -fsanitize=address

SRCS = src/main.c src/init/init_map.c src/init/init_game.c src/bonus/init_game_bonus.c src/utils/get_next_line_bonus.c src/utils/get_next_line_utils_bonus.c \
		src/utils/map_validation.c src/input/put_pixel.c src/input/key_hook.c src/input/manage_player_positions.c src/input/collect.c \
		src/input/anim_sprites/load_cat_animation.c src/input/exit_game.c src/input/anim_sprites/animations.c \
		src/input/anim_sprites/load_enemy_animation.c src/bonus/bad_bonus.c src/input/cleaning.c src/utils/ft_printf.c src/utils/ft_printf_utils.c \
		src/check/map_path_check.c src/bonus/bonus.c src/utils/utils.c src/check/map_element_check.c src/bonus/manage_player_positions_bonus.c \
		src/bonus/animations_bonus.c src/check/map_element_check.c src/check/map_check.c src/check/map_path_check.c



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

bonus: CFLAGS += -D BONUS
bonus:		$(OBJS) $(MLX)
	$(CC) $(CFLAGS) -o $(NAME) $^ $(MLX) $(LIBS)
		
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
	#./so_long

brun: fclean bonus
	#./so_long
	
.PHONY:	all clean fclean re run bonus
