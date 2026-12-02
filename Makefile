NAME = libpushswap.a
CC = cc 
FLAGS = -Wall -Wextra -Werror
AR = ar rcs
RM = rm -f 

SRC = utils/ft_swap_content.c  utils/ft_lstlast.c utils/ft_lstadd_front.c utils/ft_lstdelfirst.c utils/ft_lstlast.c utils/ft_lstnew.c utils/ft_cal_disorder.c\
	utils/ft_lstadd_back.c utils/ft_lstsize.c utils/ft_lstdellast.c utils/ft_finded.c utils/ft_calcule_sqrt.c utils/ft_initial_index.c \
	operation/push_b.c operation/push_a.c operation/swap.c operation/rotate.c operation/swap_s.c operation/rotate.c operation/rotate_r.c \
	operation/r_rotate.c operation/r_rotate_r.c\
	algos/simple_sort.c algos/complex_sort.c algos/medium_sort.c algos/adaptive_sort.c \
	
OBJ = $(SRC:.c=.o)

.PHONY : all clean fclean re

all : $(NAME)

$(NAME) : $(OBJ)
	$(AR) $(NAME) $?

%.o:%.c push_swap.h
	$(CC) $(FLAGS) -c $< -o $@

clean :
	$(RM) $(OBJ)

fclean : clean
	$(RM) $(NAME)

re : fclean all

run : re
	clear; $(CC) $(FLAGS) main.c libpushswap.a -o push_swap
	@$(MAKE) --no-print-directory -s clean