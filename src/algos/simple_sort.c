/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 13:11:27 by yben-abd          #+#    #+#             */
/*   Updated: 2026/11/15 13:11:31 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

static void	ft_sort_simple(t_data *data, int size)
{
	int	index;
	int	pos;
	int	i;

	index = 0;
	while (data->a)
	{
		pos = find_pos(data->a, index);
		if (pos == -1)
			return ;
		while (pos-- > 0)
			rotate_a(data);
		push_b(data);
		index++;
	}
	i = 0;
	while (i++ < size)
		push_a(data);
}

void	simple_sort(t_data *data)
{
	int	size;

	size = ft_lstsize(data->a);
	if (size < 2)
		return ;
	if (size == 3)
		sort_tree(data, size - 1);
	else if (size == 5)
		sort_five(data);
	else
		ft_sort_simple(data, size);
}
