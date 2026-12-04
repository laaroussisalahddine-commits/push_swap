/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 12:31:18 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/04 12:31:18 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

int	do_rotate(t_stack **lst)
{
	t_stack	*current;
	t_stack	*node;
	int		content;

	if (!lst || !*lst || stack_size(*lst) == 1)
		return (0);
	current = *lst;
	content = current->content;
	node = new_node(content);
	if (!node)
		return (0);
	stack_add_back(lst, node);
	*lst = current->next;
	free(current);
	return (1);
}

void	ra(t_data *data)
{
	do_rotate(&data->a);
}

void	rb(t_data *data)
{
	do_rotate(&data->b);
}
