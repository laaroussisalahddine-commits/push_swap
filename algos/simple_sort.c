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

#include "../push_swap.h"

void	simple_sort(t_data *data)
{
	int	pos;
	int	i;
	int	size;
	int	index;

	size = ft_lstsize(data->a);
	set_index(&data->a, size);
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
	