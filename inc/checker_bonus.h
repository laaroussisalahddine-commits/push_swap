/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:46:20 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/03 19:12:56 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include <unistd.h>
# include <stdlib.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

typedef struct s_stack
{
	int				content;
	struct s_stack	*next;
}	t_stack;

typedef struct s_data
{
	t_stack		*a;
	t_stack		*b;
	char		**spl;
	int			count_spl;
}	t_data;

/* Parsing */
void	parse_args(t_data *data, int argc, char **argv);
int		is_valid_number(char *str);
int		ft_atoi(const char *str, int *error);
int		has_duplicate(t_stack *stack);

/* Stack utils */
t_stack	*new_node(int content);
void	stack_add_back(t_stack **stack, t_stack *node);
void	stack_add_front(t_stack **stack, t_stack *node);
int		stack_size(t_stack *stack);
void	free_stack(t_stack **stack);
int		is_sorted(t_stack *stack);
void	stackdellast(t_stack **stack, t_stack *last_node);
void	stackdelfirst(t_stack **stack);
t_stack	*stacklast(t_stack *stack);
void	swap(t_stack **lst1, t_stack **lst2);
void	init_data(t_data *data);
int		ft_isdigit(int c);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
size_t	ft_strlen(const char *s);
char	**ft_split(char const *s, char c);
int		count_word(char const *s, char c);
void	free_split(char **art, int x);

/* Swap */
int		do_swap(t_stack **lst);
void	sa(t_data *data);
void	sb(t_data *data);
void	ss(t_data *data);

/* Push */
void	pa(t_data *data);
void	pb(t_data *data);

/* Rotate */
int		do_rotate(t_stack **lst);
void	ra(t_data *data);
void	rb(t_data *data);
void	rr(t_data *data);

/* Reverse rotate */
int		do_r_rotate(t_stack **lst);
void	rra(t_data *data);
void	rrb(t_data *data);
void	rrr(t_data *data);

/* Checker */
void	read_instructions(t_data *data);
int		execute_instruction(t_data *data, char *line);
void	check_result(t_data *data);

/*------ Error ------*/

void	exit_error(t_data *data);
void	free_data(t_data *data);
void	free_stack(t_stack **lst);

/*---------------- Get next line --------------------*/

/*----main function----*/
char	*read_file(char *stash, int fd);
char	*extract_line(char *stash);
char	*update_stash(char *stash, char **line);
char	*get_next_line(int fd);

/*----helper function----*/
int		get_search(char	*str, int c);
size_t	get_strlen(char *str);
char	*get_alloc(void);
char	*get_join(char *stash, char *buffer);
char	*copy_new_stash(char *stash, size_t pos, size_t count);

/*-------------------- Printf --------------------------*/
void	mini_printf(int fd, const char *format);

#endif