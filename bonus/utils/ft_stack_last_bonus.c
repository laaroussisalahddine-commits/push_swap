/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_last_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:48:10 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/04 12:34:52 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

t_stack	*stacklast(t_stack *stack)
{
	t_stack	*current;

	if (!stack)
		return (NULL);
	while (stack != NULL)
	{
		current = stack;
		stack = stack->next;
	}
	return (current);
}
