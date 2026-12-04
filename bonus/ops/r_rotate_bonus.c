/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_rotate_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 12:31:08 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/04 12:31:08 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

int	do_r_rotate(t_stack **lst)
{
	t_stack	*last_node;
	t_stack	*current;
	t_stack	*node;
	int		content;

	if (!lst || !*lst || stack_size(*lst) == 1)
		return (0);
	current = *lst;
	last_node = stacklast(current);
	content = last_node->content;
	node = new_node(content);
	if (!node)
		return (0);
	stackdellast(lst, last_node);
	stack_add_front(lst, node);
	return (1);
}

void	rra(t_data *data)
{
	do_r_rotate(&data->a);
}

void	rrb(t_data *data)
{
	do_r_rotate(&data->b);
}
