/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   has_duplicate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:34:16 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/01 17:54:07 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

int	has_duplicate(t_node *lst)
{
	t_node	*current;

	while (lst)
	{
		current = lst->next;
		while (current)
		{
			if (lst->content == current->content)
				return (1);
			else
				current = current->next;
		}
		lst = lst->next;
	}
	return (0);
}
