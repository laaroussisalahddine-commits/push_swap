/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_b_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 12:31:03 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/04 12:31:03 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

void	pb(t_data *data)
{
	t_stack	*current;
	t_stack	*new;
	int		content;

	if (!data || !data->a)
		return ;
	current = data->a;
	content = current->content;
	new = new_node(content);
	if (!new)
		return ;
	stack_add_front(&data->b, new);
	if (stack_size(data->a) == 1)
	{
		stackdelfirst(&data->a);
		data->a = NULL;
	}
	else
		stackdelfirst(&data->a);
}
