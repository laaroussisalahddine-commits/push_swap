/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_rotate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:02:26 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/02 19:02:26 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

int	do_r_rotate(t_stack **lst)
{
	t_stack	*last_node;
	t_stack	*current;
	t_stack	*new_node;
	int		content;

	if (!lst || !*lst || stack_size(*lst) == 1)
		return (0);
	current = *lst;
	last_node = stack_lst(current);
	content = last_node->content;
	new_node = new_node(content, index);
	if (!new_node)
		return (0);
	stackdellast(lst, last_node);
	stack_add_front(lst, new_node);
	return (1);
}

void	rra(t_data *data)
{
	if (do_r_rotate(&data->a))
		mini_printf(1, "rra\n");
}

void	rrb(t_data *data)
{
	if (do_r_rotate(&data->b))
		mini_printf(1, "rrb\n");
}
