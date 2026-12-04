NAME = push_swap
NAME_BONUS = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror -I ./inc
RM = rm -f

HEADER = inc/push_swap.h

HEADER_BONUS = inc/checker_bonus.h

ALGOS = src/algos/simple_sort.c \
		src/algos/medium_sort.c \
		src/algos/complex_sort.c \
		src/algos/adaptive_sort.c

HELPER = src/helper/ft_atoi.c \
		 src/helper/mini_printf.c \
		 src/helper/ft_split.c

INIT = src/initialization/init_data.c \
		src/initialization/set_index.c

ERROR = src/error/exit_error.c \
		 src/error/free_data.c \
		 src/error/free_stack.c

OPERATIONS = src/operation/push_a.c \
			 src/operation/push_b.c \
			 src/operation/swap.c \
			 src/operation/swap_s.c \
			 src/operation/rotate.c \
			 src/operation/rotate_r.c \
			 src/operation/r_rotate.c \
			 src/operation/r_rotate_r.c

PARSING = src/parsing/has_duplicate.c \
		  src/parsing/is_valid_number.c \
		  src/parsing/parse_args.c \
		  src/parsing/parse_flags.c \
		  src/parsing/validate_flags.c

UTILS = src/utils/ft_calcule_sqrt.c \
		src/utils/ft_lstadd_back.c \
		src/utils/ft_lstadd_front.c \
		src/utils/ft_lstdelfirst.c \
		src/utils/ft_lstdellast.c \
		src/utils/ft_lstlast.c \
		src/utils/ft_lstnew.c \
		src/utils/ft_lstsize.c \
		src/utils/ft_swap_content.c \
		src/utils/ft_utils.c \
		src/utils/ft_strlen.c \
		src/utils/is_sorted.c

BENCHMARK = src/benchmark/print_bench.c \

DISORDER = src/disorder/disorder.c \

ERROR_BONUS = bonus/error/exit_error_bonus.c \
			  bonus/error/free_data_bonus.c

GNL_BONUS = bonus/gnl/get_next_line_bonus.c \
			bonus/gnl/get_next_line_utils_bonus.c

INSTRUCTIONS_BONUS = bonus/instructions/check_result_bonus.c \
					 bonus/instructions/execute_instruction_bonus.c \
					 bonus/instructions/read_instructions.c

OPERATIONS_BONUS = bonus/ops/push_a_bonus.c \
				   bonus/ops/push_b_bonus.c \
				   bonus/ops/r_rotate_bonus.c \
				   bonus/ops/r_rotate_r_bonus.c \
				   bonus/ops/rotate_bonus.c \
				   bonus/ops/rotate_r_bonus.c \
				   bonus/ops/swap_s_bonus.c \
				   bonus/ops/swap_bonus.c 

PARSING_BONUS = bonus/parsing/ft_atoi_bonus.c \
				bonus/parsing/has_duplicate_bonus.c \
				bonus/parsing/is_valid_number_bonus.c \
				bonus/parsing/parse_args_bonus.c 

PRINTF_BONUS = bonus/printf/mini_printf_bonus.c \

UTILS_BONUS = bonus/utils/ft_free_stack_bonus.c \
			  bonus/utils/ft_is_sorted_bonus.c \
			  bonus/utils/ft_new_node_bonus.c \
			  bonus/utils/ft_split_bonus.c \
			  bonus/utils/ft_stack_add_bonus.c \
			  bonus/utils/ft_stack_del_bonus.c \
			  bonus/utils/ft_stack_last_bonus.c \
			  bonus/utils/ft_stack_size_bonus.c \
			  bonus/utils/ft_swap_bonus.c \
			  bonus/utils/initial_data_bonus.c \
			  bonus/utils/utils_bonus.c

SRC = src/push_swap.c \
	  $(ALGOS) \
	  $(HELPER) \
	  $(INIT) \
	  $(ERROR) \
	  $(OPERATIONS) \
	  $(PARSING) \
	  $(UTILS) \
	  $(BENCHMARK) \
	  $(DISORDER)

SRC_BONUS = bonus/checker_bonus.c \
			$(ERROR_BONUS) \
			$(GNL_BONUS) \
			$(INSTRUCTIONS_BONUS) \
			$(OPERATIONS_BONUS) \
			$(PARSING_BONUS) \
			$(PRINTF_BONUS) \
			$(UTILS_BONUS) \

OBJ = $(SRC:.c=.o)

OBJ_BONUS = $(SRC_BONUS:.c=.o)

all: $(NAME)

bonus : $(NAME_BONUS)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c "$<" -o "$@"

$(NAME_BONUS): $(OBJ_BONUS)
	$(CC) $(CFLAGS) $(OBJ_BONUS) -o $(NAME_BONUS)

%_bonus.o: %_bonus.c $(HEADER_BONUS)
	$(CC) $(CFLAGS) -c "$<" -o "$@"

clean:
	$(RM) $(OBJ) $(OBJ_BONUS)

fclean: clean
	$(RM) $(NAME) $(NAME_BONUS)

re: fclean
	$(MAKE) all

.PHONY: clean
