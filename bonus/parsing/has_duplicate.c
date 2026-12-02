/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   has_duplicate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:55:26 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 18:56:02 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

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
