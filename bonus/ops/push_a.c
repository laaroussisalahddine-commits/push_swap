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
}
