/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sorted_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:28:18 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/04 12:34:28 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

int		is_sorted(t_stack *stack)
{
	while (stack)
	{
		if (stack->next == NULL)
			return (1);
		if (stack->content > stack->next->content)
			return (0);
		else
			stack = stack->next;
	}
	return (1);
}
