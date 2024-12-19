CFLAGS = -O3
LIBS = -lXext -lX11 -lm
SRCS = main.c
OBJS = $(SRCS:.c=.o)
NAME = so_long

MLX_DIR = mlx
MLX = $(MLX_DIR)/libmlx.a

all: $(NAME)

$(MLX_DIR):
	git clone https://github.com/42Paris/minilibx-linux.git $(MLX_DIR)

$(MLX): $(MLX_DIR)
	make -C $(MLX_DIR)

$(NAME): $(MLX) $(OBJS)
	cc $(CFLAGS) -o $@ $^ $(MLX) $(LIBS)

%.o: %.c
	cc $(CFLAGS) -c $< -o $@

mlx_clean:
	@if [ -d $(MLX_DIR) ]; then \
		make -C $(MLX_DIR) clean; \
	fi

clean: mlx_clean
	rm -f $(OBJS)

fclean: mlx_clean
	rm -f $(OBJS) $(NAME)

re:	fclean all

.PHONY:	all clean fclean re
