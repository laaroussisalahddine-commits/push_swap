/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_b.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 16:28:14 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/15 13:04:39 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

void	push_b(t_data *data)
{
	t_node	*current;
	t_node	*new;
	int		content;
	int		index;

	if (!data || !data->a)
		return ;
	current = data->a;
	content = current->content;
	index = current->index;
	new = ft_lstnew(content, index);
	if (!new)
		return ;
	ft_lstadd_front(&data->b, new);
	if (ft_lstsize(data->a) == 1)
	{
		ft_lstdelfirst(&data->a);
		data->a = NULL;
	}
	else
		ft_lstdelfirst(&data->a);
	mini_printf(1, "pb\n");
	data->bench.pb++;
	data->bench.total++;
}
