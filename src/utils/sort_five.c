/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_five.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:18:37 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/06 17:24:08 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

void	sort_five(t_data *data)
{
	int	pos;
	int	size;
	int	i;

	i = -1;
	while (++i < 2)
	{
		size = ft_lstsize(data->a);
		pos = find_pos(data->a, i);
		if (pos <= size / 2)
			while (pos-- > 0)
				rotate_a(data);
		else
		{
			pos = size - pos;
			while (pos-- > 0)
				r_rotate_a(data);
		}
		push_b(data);
	}
	sort_tree(data, 4);
	push_a(data);
	push_a(data);
}
