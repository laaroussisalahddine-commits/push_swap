/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_a.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 16:57:06 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/15 13:04:25 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

void	push_a(t_data *data)
{
	t_node	*current;
	t_node	*new;
	int		content;
	int		index;

	if (!data || !data->b)
		return ;
	current = data->b;
	content = current->content;
	index = current->index;
	new = ft_lstnew(content, index);
	if (!new)
		return ;
	ft_lstadd_front(&data->a, new);
	if (ft_lstsize(data->b) == 1)
	{
		ft_lstdelfirst(&data->b);
		data->b = NULL;
	}
	else
		ft_lstdelfirst(&data->b);
	mini_printf(1, "pa\n");
	data->bench.pa++;
	data->bench.total++;
}
