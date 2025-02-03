CC = cc
CFLAGS = -Wall -Werror -Wextra

NAME = so_long

OBJ_DIR = obj

SRCS = src/main.c src/init/init_game.c src/init/init_map.c src/init/init_mlx.c src/bonus/init_game_bonus.c src/utils/get_next_line_bonus.c src/utils/get_next_line_utils_bonus.c \
		src/input/put_pixel.c src/input/key_hook.c src/input/manage_player_positions.c src/input/collect.c \
		src/input/anim_sprites/load_cat_animation.c src/input/exit_game.c src/input/anim_sprites/animations.c \
		src/input/anim_sprites/load_enemy_animation.c src/bonus/bad_bonus.c src/input/cleaning.c src/utils/ft_printf.c src/utils/ft_printf_utils.c \
		src/check/map_path_check.c src/bonus/bonus.c src/utils/utils.c src/bonus/manage_player_positions_bonus.c \
		src/bonus/animations_bonus.c src/check/map_element_check.c src/check/map_check.c 

OBJS = $(SRCS:src/%.c=$(OBJ_DIR)/%.o)

MLX_DIR = .mlx
MLX = $(MLX_DIR)/libmlx_Linux.a
LIBS = -L$(MLX_DIR) -lmlx_Linux -lXext -lX11 -lm

RM = rm -f
MKDIR = mkdir -p

all: $(MLX) $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS) $(LIBS)

$(MLX):
	@if [ ! -e $(MLX) ]; then \
		make -C $(MLX_DIR); \
	fi

$(OBJ_DIR)/%.o: src/%.c
	@$(MKDIR) $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)
	rm -rf $(OBJ_DIR)

fclean: clean
	$(RM) $(NAME)

re: fclean all

bonus: CFLAGS += -D BONUS
bonus:		$(OBJS) $(MLX)
	$(CC) $(CFLAGS) -o $(NAME) $^ $(MLX) $(LIBS)

.PHONY: all clean fclean re bonus
