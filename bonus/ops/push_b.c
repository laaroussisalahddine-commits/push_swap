/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_b.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:43:06 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 18:43:06 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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
