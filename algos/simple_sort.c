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

void	simple_sort(t_list **a, t_list **b)
{
	int				pos;
	int				i;
	int				size;
	int				index;

	size = ft_lstsize(*a);
	set_index(a, size);
	index = 0;
	while (*a)
	{
		pos = find_pos(*a, index);
		if (pos == -1)
			return ;
		while (pos-- > 0)
			rotate_a(a);
		push_b(a, b);
		index++;
	}
	i = 0;
	while (i++ < size)
		push_a(a, b);
}
