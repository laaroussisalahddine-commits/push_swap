/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_last.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:48:10 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/02 20:47:34 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

t_stack	*stacklst(t_stack *stack)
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
