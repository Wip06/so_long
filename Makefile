CC = cc

CFLAGS = -Wall -Werror -Wextra

SRCS = src/main.c src/init/init_map.c src/utils/get_next_line_bonus.c src/utils/get_next_line_utils_bonus.c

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
			$(CC) $(CFLAGS) -c $< -o $@ -O3
clean:
			$(RM) $(OBJS)
			make -C $(MLX_DIR) clean

fclean:	clean
			$(RM) $(NAME)
			make -C $(MLX_DIR) clean

re:	fclean all

run: re
	valgrind --leak-check=full --show-leak-kinds=all ./so_long

.PHONY:	all clean fclean re run