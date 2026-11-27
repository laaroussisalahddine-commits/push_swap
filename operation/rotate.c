/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_a.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 13:01:39 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/15 13:05:00 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	do_rotate(t_list **lst)
{
	t_list	*current;
	t_list	*new_node;
	int		content;
	int		index;

	if (!lst || !*lst || ft_lstsize(*lst) == 1)
		return (0) ;
	current = *lst;
	content = current -> content;
	index = current -> index;
	new_node = ft_lstnew(content, index);
	if (!new_node)
		return (0);
	ft_lstadd_back(lst, new_node);
	*lst = current -> next;
	free(current);
	return (1);
}

void	rotate_a(t_list **a)
{
	if (do_rotate(a))
		write(1, "ra\n", 3);
}

void	rotate_b(t_list **b)
{
	if (do_rotate(b))
		write(1, "rb\n", 3);
}
