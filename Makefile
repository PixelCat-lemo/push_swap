CC     = cc
CFLAGS = -Wall -Wextra -Werror
NAME = push_swap

FTPRINT_DIR = ./ft_printf
FTPRINT = $(FTPRINT_DIR)/libftprintf.a
INCLUDES = -I. -I$(FTPRINT_DIR)

SRCS = Additional_Utils.c ft_stack_add.c ft_stackclear.c ft_stacklast.c\
		ft_stack_new.c op_push.c op_rotate.c op_rrotate.c op_swap.c\
		push_swap_alg_complex.c push_swap_alg_medium.c push_swap_alg_simple.c\
		push_swap_alg_utils.c push_swap_bench.c push_swap.c\
		push_swap_index.c push_swap_parcing.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(FTPRINT)
	$(CC) $(CFLAGS) $(OBJS) $(FTPRINT) -o $(NAME)

$(FTPRINT):
	$(MAKE) -C $(FTPRINT_DIR)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(FTPRINT_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(FTPRINT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re