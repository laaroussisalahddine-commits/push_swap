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

#include "../../inc/push_swap.h"

void	ft_lstdellast(t_node **lst, t_node *last_node)
{
	t_node	*current;

	if (!lst || !*lst || !last_node)
		return ;
	if (*lst == last_node && !last_node->next)
	{
		free(*lst);
		*lst = NULL;
		return ;
	}
	current = *lst;
	while (current->next)
	{
		if (current->next == last_node && !last_node->next)
		{
			current->next = NULL;
			free(last_node);
			return ;
		}
		current = current->next;
	}
}
