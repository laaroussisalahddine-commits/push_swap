NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f

ALGOS = algos/simple_sort.c \
		algos/medium_sort.c \
		algos/complex_sort.c \
		algos/adaptive_sort.c

HELPER = helper/ft_atoi.c \
		 helper/mini_printf.c \
		 helper/ft_split.c

INIT = initialization/init_data.c \
		initialization/set_index.c

MEMORY = error/exit_error.c \
		 error/free_data.c \
		 error/free_stack.c

OPERATIONS = operation/push_a.c \
			 operation/push_b.c \
			 operation/swap.c \
			 operation/swap_s.c \
			 operation/rotate.c \
			 operation/rotate_r.c \
			 operation/r_rotate.c \
			 operation/r_rotate_r.c

PARSING = parsing/has_duplicate.c \
		  parsing/is_valid_number.c \
		  parsing/parse_args.c \
		  parsing/parse_flags.c \
		  parsing/validate_flags.c

UTILS = utils/ft_calcule_sqrt.c \
		utils/ft_lstadd_back.c \
		utils/ft_lstadd_front.c \
		utils/ft_lstdelfirst.c \
		utils/ft_lstdellast.c \
		utils/ft_lstlast.c \
		utils/ft_lstnew.c \
		utils/ft_lstsize.c \
		utils/ft_swap_content.c \
		utils/ft_utils.c \
		utils/ft_strlen.c \
		utils/is_sorted.c

BENCHMARK = benchmark/print_bench.c \

DISORDER = disorder/disorder.c \

SRC = push_swap.c \
	  $(ALGOS) \
	  $(HELPER) \
	  $(INIT) \
	  $(MEMORY) \
	  $(OPERATIONS) \
	  $(PARSING) \
	  $(UTILS) \
	  $(BENCHMARK) \
	  $(DISORDER)

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c "$<" -o "$@"

clean:
	$(RM) $(foreach file,$(OBJ),"$(file)")

fclean: clean
	$(RM) $(NAME)

re: fclean
	$(MAKE) all

.PHONY: clean
