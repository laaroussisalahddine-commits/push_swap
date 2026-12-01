NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f

ALGOS = algos/simple_sort.c \
		algos/medium_sort.c \
		algos/complex_sort.c

HELPER = helper/ft_atoi.c \
		 helper/mini_printf.c

INIT = initialization/init_data.c

MEMORY = memory&error/exit_error.c \
		 memory&error/free_data.c \
		 memory&error/free_stack.c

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
		utils/ft_initial_index.c \
		utils/ft_lstadd_back.c \
		utils/ft_lstadd_front.c \
		utils/ft_lstdelfirst.c \
		utils/ft_lstdellast.c \
		utils/ft_lstlast.c \
		utils/ft_lstnew.c \
		utils/ft_lstsize.c \
		utils/ft_swap_content.c \
		utils/ft_utils.c

SRC = main.c \
	  $(ALGOS) \
	  $(HELPER) \
	  $(INIT) \
	  $(MEMORY) \
	  $(OPERATIONS) \
	  $(PARSING) \
	  $(UTILS)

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
run : re
	clear; $(CC) $(FLAGS) main.c libpushswap.a -o push_swap
	@$(MAKE) --no-print-directory -s clean

.PHONY: clean
