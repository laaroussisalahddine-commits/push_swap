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
}
