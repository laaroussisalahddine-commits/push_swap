/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 12:47:20 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/15 13:05:52 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

t_node	*ft_lstlast(t_node *lst)
{
	t_node	*current;

	if (!lst)
		return (NULL);
	while (lst != NULL)
	{
		current = lst;
		lst = lst->next;
	}
	return (current);
}
