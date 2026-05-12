NAME        = cub3D
CC          = cc
CFLAGS      = -Wall -Wextra -Werror -g -I. -Iminilibx-linux -g 

SRCS_DIR	= srcs/
LIBFT_DIR	= ./includes/Libft/
MLX_PATH    = minilibx-linux/
MLX_NAME    = mlx
MLX_LNK     = -L$(MLX_PATH) -l$(MLX_NAME) -lXext -lX11 -lm -lz

SRCS        = $(SRCS_DIR)cub.c $(SRCS_DIR)sprites.c $(SRCS_DIR)utils.c $(SRCS_DIR)window.c $(SRCS_DIR)moves.c $(SRCS_DIR)cam_moves.c $(SRCS_DIR)init_data.c $(SRCS_DIR)init_map.c

OBJS        = $(SRCS:.c=.o)
LIBFT       = $(LIBFT_DIR)libft.a

all: $(NAME)

$(MLX_PATH)libmlx.a:
	@make -C $(MLX_PATH)

$(NAME): $(MLX_PATH)libmlx.a $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(MLX_LNK) -o $(NAME)

$(LIBFT):
	@make -C $(LIBFT_DIR)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	-@make -C $(MLX_PATH) clean
	@make clean -C $(LIBFT_DIR)

fclean: clean
	rm -f $(NAME)
	@make fclean -C $(LIBFT_DIR)

re: fclean all

.PHONY: all clean fclean re