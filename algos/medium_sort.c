/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 12:41:01 by yben-abd          #+#    #+#             */
/*   Updated: 2026/11/29 14:45:29 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	medium_sort(t_list **a, t_list **b)
{
	int				pos;
	int				size;
	int				index;
	int				chunk;
	t_list			*current;

	size = ft_lstsize(*a);
	set_index(a, size);
	chunk = ft_calculate_sqrt(size);
	current = *a;
	while (current)
	{
		index = current->index;
		if (index < chunk)
		{
			pos = find_pos(*a, index);
			if (pos == -1)
				return ;
			while (pos-- > 0)
				rotate_a(a);
			push_b(a, b);
			chunk++;
			current = *a;
		}
		else
			current = current->next;
	}
	index = ft_lstsize(*b) - 1;
	while (*b)
	{
		pos = find_pos(*b, index);
		if (pos == -1)
			return ;
		while (pos-- > 0)
			rotate_b(b);
		push_a(a, b);
		index--;
	}
}
