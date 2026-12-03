/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 12:02:59 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/15 16:08:51 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>

/* ======================== STRATEGIES ======================== */

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategy;

/* ======================== STRUCTURES ======================== */

typedef struct s_node
{
	int				content;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_flags
{
	int	simple;
	int	medium;
	int	complex;
	int	adaptive;
}	t_flags;

typedef struct s_bench
{
	int	enabled;
	int	total;
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_bench;

typedef struct s_data
{
	t_node		*a;
	t_node		*b;
	t_strategy	strategy;
	t_strategy	selected;
	double		disorder;
	t_bench		bench;
	t_flags		flags;
	char		**spl;
	int			count_spl;
}	t_data;

/* ====================== INITIALIZATION ====================== */

void			init_data(t_data *data);

/* ========================== PARSING ========================= */

void			parse_args(t_data *data, int ac, char **av);
int				is_valid_number(char *str);	
int				has_duplicate(t_node *lst);
void			parse_flags(t_data *data, char *arg);
int				validate_flags(t_data *data);

/* ======================= LINKED LIST ======================== */

t_node			*ft_lstnew(int content, int index);
t_node			*ft_lstlast(t_node *lst);
int				ft_lstsize(t_node *lst);
void			ft_lstadd_front(t_node **lst, t_node *new);
void			ft_lstadd_back(t_node **lst, t_node *new);
void			ft_lstdelfirst(t_node **lst);
void			ft_lstdellast(t_node **lst, t_node *last_node);
void			swap_content(t_node **lst1, t_node **lst2);

/* ====================== CORE OPERATIONS ===================== */

int				do_swap(t_node **lst);
int				do_rotate(t_node **lst);
int				do_r_rotate(t_node **lst);
int				do_push(t_node **src, t_node **dest);

/* ====================== SWAP OPERATIONS ===================== */

void			swap_a(t_data *data);
void			swap_b(t_data *data);
void			swap_s(t_data *data);

/* ====================== PUSH OPERATIONS ===================== */

void			push_a(t_data *data);
void			push_b(t_data *data);

/* ===================== ROTATE OPERATIONS ==================== */

void			rotate_a(t_data *data);
void			rotate_b(t_data *data);
void			rotate_r(t_data *data);

/* ================= REVERSE ROTATE OPERATIONS ================ */

void			r_rotate_a(t_data *data);
void			r_rotate_b(t_data *data);
void			r_rotate_r(t_data *data);

/* ====================== SORTING UTILS ======================= */

int				find_pos(t_node *lst, int index);
void			find_min(t_node *lst, int index);
void			set_index(t_node **lst, int size);
int				ft_calculate_sqrt(int nb);
int				max_bits(int size);
int				is_sorted(t_node *lst);

/* ===================== DISORDER METRIC ====================== */

void			compute_disorder(t_data *data, t_node *lst);

/* ==================== SORTING ALGORITHMS ==================== */

void			simple_sort(t_data *data);
void			medium_sort(t_data *data);
void			complex_sort(t_data *data);
void			adaptive_sort(t_data *data);

/* ========================= BENCHMARK ======================== */

void			print_bench(t_data *data);

/* ===================== MEMORY AND ERRORS ==================== */

void			free_stack(t_node **lst);
void			free_data(t_data *data);
void			exit_error(t_data *data);
void			free_split(char **arr, int x);

/* ==================== HELPER LIBRARY ======================== */

void			mini_printf(int fd, const char *format, ...);
int				ft_atoi(const char *str, int *error);
int				ft_isdigit(int c);
int				ft_strncmp(const char *s1, const char *s2, size_t n);
char			**ft_split(char const *s, char c);
int				count_word(char const *s, char c);
size_t			ft_strlen(const char *s);

#endif