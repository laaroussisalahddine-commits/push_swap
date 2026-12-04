/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_del_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:33:36 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/04 12:34:47 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

void	stackdelfirst(t_stack **stack)
{
	t_stack	*current;

	if (!stack || !*stack)
		return ;
	current = *stack;
	*stack = current->next;
	free(current);
}

void	stackdellast(t_stack **stack, t_stack *last_node)
{
	t_stack	*current;

	if (!stack || !*stack || !last_node)
		return ;
	if (*stack == last_node && !last_node->next)
	{
		free(*stack);
		*stack = NULL;
		return ;
	}
	current = *stack;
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
