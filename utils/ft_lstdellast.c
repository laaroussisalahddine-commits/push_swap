/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdellast.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 13:08:56 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/15 13:05:46 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_lstdellast(t_list **lst, t_list *last_node)
{
	t_list	*current;

	if (!lst || !*lst || !last_node)
		return ;
	current = *lst;
	while (current)
	{
		if (current -> next == last_node)
			current -> next = NULL;
		current = current -> next;
	}
	free (last_node);
	last_node = NULL;
}
