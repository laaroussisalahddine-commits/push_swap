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
# include <stdio.h>

typedef struct q_list
{
	int				content;
	int				index;
	struct q_list	*next;
}	t_list;

void			swap_content( t_list **lst1, t_list **lst2);
void			swap_a(t_list **a);
t_list			*ft_lstlast(t_list *lst);
void			ft_lstadd_front(t_list **lst, t_list *new);
void			ft_lstdelfirst(t_list **lst);
t_list			*ft_lstlast(t_list *lst);
void			rotate_a(t_list **a);
void			swap_b(t_list **b);
void			swap_s(t_list **a, t_list **b);
t_list			*ft_lstnew(int content, int index);
void			rotate_b(t_list **b);
void			rotate_r(t_list **a, t_list **b);
void			r_rotate_a(t_list **a);
void			ft_lstadd_back(t_list **lst, t_list *new);
void			r_rotate_r(t_list **a, t_list **b);
void			r_rotate_b(t_list **b);
void			push_b(t_list **a, t_list **b);
void			push_a(t_list **a, t_list **b);
unsigned int	ft_lstsize(t_list *lst);
void			simple_sort(t_list **a, t_list **b);
void			ft_lstdellast(t_list **lst, t_list *last_node);
void			medium_sort(t_list **a, t_list **b);
int				ft_calculate_sqrt(int nb);
int				find_pos(t_list *lst, int index);
void			find_min(t_list *lst, int index);
void			initial_list(t_list **lst);
void			set_index(t_list **lst, int size);
int				do_rotate(t_list **lst);
int				do_r_rotate(t_list **lst);
int				do_swap(t_list **lst);
void			complex_sort(t_list **a, t_list **b);
double			compute_disorder(t_list *a);
void			adaptive_sort(t_list **a, t_list **b);

#endif