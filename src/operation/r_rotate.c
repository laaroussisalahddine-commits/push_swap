/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_rotate_a.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 15:43:10 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/15 13:04:47 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

int	do_r_rotate(t_node **lst)
{
	t_node	*last_node;
	t_node	*current;
	t_node	*new_node;
	int		content;
	int		index;

	if (!lst || !*lst || ft_lstsize(*lst) == 1)
		return (0);
	current = *lst;
	last_node = ft_lstlast(current);
	content = last_node->content;
	index = last_node->index;
	new_node = ft_lstnew(content, index);
	if (!new_node)
		return (0);
	ft_lstdellast(lst, last_node);
	ft_lstadd_front(lst, new_node);
	return (1);
}

void	r_rotate_a(t_data *data)
{
	if (do_r_rotate(&data->a))
	{
		mini_printf(1, "rra\n");
		data->bench.rra++;
		data->bench.total++;
	}
}

void	r_rotate_b(t_data *data)
{
	if (do_r_rotate(&data->b))
	{
		mini_printf(1, "rrb\n");
		data->bench.rrb++;
		data->bench.total++;
	}
}
