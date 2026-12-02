/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:02:11 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/02 19:02:11 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

int	do_rotate(t_stack **lst)
{
	t_stack	*current;
	t_stack	*new_node;
	int		content;
	int		index;

	if (!lst || !*lst || ft_lstsize(*lst) == 1)
		return (0);
	current = *lst;
	content = current->content;
	index = current->index;
	new_node = ft_lstnew(content, index);
	if (!new_node)
		return (0);
	ft_lstadd_back(lst, new_node);
	*lst = current->next;
	free(current);
	return (1);
}

void	ra(t_data *data)
{
	if (do_rotate(&data->a))
		mini_printf(1, "ra\n");
}

void	rb(t_data *data)
{
	if (do_rotate(&data->b))
		mini_printf(1, "rb\n");
}
