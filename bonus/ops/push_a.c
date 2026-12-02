/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_a.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:55:21 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/02 18:55:21 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

void	pa(t_data *data)
{
	t_stack	*current;
	t_stack	*new;
	int		content;

	if (!data || !data->b)
		return ;
	current = data->b;
	content = current->content;
	new = new_node(content);
	if (!new)
		return ;
	stack_add_front(&data->a, new);
	if (stack_size(data->b) == 1)
	{
		stackdelfirst(&data->b);
		data->b = NULL;
	}
	else
		stackdelfirst(&data->b);
	mini_printf(1, "pa\n");
}
