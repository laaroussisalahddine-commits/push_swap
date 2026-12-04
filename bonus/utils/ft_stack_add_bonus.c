/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_add_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:20:11 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/04 12:34:43 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

static t_stack	*stacklst(t_stack *stack)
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

void	stack_add_back(t_stack **stack, t_stack *node)
{

	t_stack	*current;

	if (!stack || !node)
		return ;
	if (!*stack)
	{
		*stack = node;
		return ;
	}
	current = stacklst(*stack);
	current->next = node;
}

void	stack_add_front(t_stack **stack, t_stack *node)
{
	t_stack	*current;

	if (!stack || !node)
		return ;
	current = *stack;
	*stack = node;
	node->next = current;
}
