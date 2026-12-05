/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_a.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 13:01:39 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/15 13:05:00 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

int	do_rotate(t_node **lst)
{
	t_node	*current;
	t_node	*new_node;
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

void	rotate_a(t_data *data)
{
	if (do_rotate(&data->a))
	{
		mini_printf(1, "ra\n");
		data->bench.ra++;
		data->bench.total++;
	}	
}

void	rotate_b(t_data *data)
{
	if (do_rotate(&data->b))
	{
		mini_printf(1, "rb\n");
		data->bench.rb++;
		data->bench.total++;
	}
}
