/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_rotate_a.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 15:43:10 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/15 13:04:47 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	do_r_rotate(t_list **lst)
{
	t_list	*last_node;
	t_list	*current;
	t_list	*new_node;
	int		content;
	int		index;

	if (!lst || !*lst || ft_lstsize(*lst) == 1)
		return (0);
	current = *lst;
	last_node = ft_lstlast(current);
	content = last_node -> content;
	index = last_node -> index;
	new_node = ft_lstnew(content, index);
	if (!new_node)
		return (0);
	ft_lstdellast(lst, last_node);
	ft_lstadd_front(lst, new_node);
	return (1);
}

void	r_rotate_a(t_list **a)
{
	if (do_r_rotate(a))
		write(1, "rra\n", 4);
}

void	r_rotate_b(t_list **b)
{
	if (do_r_rotate(b))
		write(1, "rrb\n", 4);
}
