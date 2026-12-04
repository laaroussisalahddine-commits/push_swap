/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:16:46 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 17:59:48 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

int	is_sorted(t_node *lst)
{
	while (lst)
	{
		if (lst->next == NULL)
			return (1);
		if (lst->content > lst->next->content)
			return (0);
		else
			lst = lst->next;
	}
	return (1);
}
