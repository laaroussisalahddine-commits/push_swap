NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f

HEADER = checker_bonus.h

SRCS = checker.c \
       instructions/check_result.c \
       instructions/execute_instruction.c \
       instructions/read_instructions.c \
       error/exit_error.c \
       error/free_data.c \
       Gnl/get_next_line.c \
       Gnl/get_next_line_utils.c \
       ops/push_a.c \
       ops/push_b.c \
       ops/rotate.c \
       ops/rotate_r.c \
       ops/r_rotate.c \
       ops/r_rotate_r.c \
       ops/swap.c \
       ops/swap_s.c \
       parsing/ft_atoi.c \
       parsing/has_duplicate.c \
       parsing/is_valid_number.c \
       parsing/parse_args.c \
       printf/mini_printf.c \
       utils/ft_free_stack.c \
       utils/ft_is_sorted.c \
       utils/ft_new_node.c \
       utils/ft_stack_add.c \
       utils/ft_stack_del.c \
       utils/ft_stack_last.c \
       utils/ft_stack_size.c \
       utils/ft_swap.c \
       utils/initial_data.c \
       utils/utils.c \
       utils/ft_split.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

bonus: $(NAME)

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all bonus clean fclean re
