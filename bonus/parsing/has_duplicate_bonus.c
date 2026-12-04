/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   has_duplicate_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:55:26 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/04 12:32:48 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

int	has_duplicate(t_stack *lst)
{
	t_stack	*current;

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
