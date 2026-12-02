/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_b.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:54:53 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/02 18:54:53 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

void	pb(t_data *data)
{
	t_stack	*current;
	t_stack	*new;
	int		content;

	if (!data || !data->a)
		return ;
	current = data->a;
	content = current->content;
	index = current->index;
	new = new_node(content, index);
	if (!new)
		return ;
	stack_add_front(&data->b, new);
	if (stack_size(data->a) == 1)
	{
		stack_add_front(&data->a);
		data->a = NULL;
	}
	else
		stack_add_front(&data->a);
	mini_printf(1, "pb\n");
}
