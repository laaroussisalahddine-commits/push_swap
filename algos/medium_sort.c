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
	int	size;
	int index;
	int chunk;
	int pos;
	t_list *current;

	size = ft_lstsize(*a);
	if (size < 2)
		return ;
	if (size == 2)
	{
		if ((*a)->content > (*a)->next->content)
			swap_a(a);
		return ;
	}
	set_index(a, size);
	chunk = ft_calculate_sqrt(size);
	current = *a;
	while (current)
	{
		if (current->index < chunk)
		{
			size = ft_lstsize(*a);
			pos = find_pos(*a, current->index);
			if (pos <= size / 2)
				while (pos-- > 0)
					rotate_a(a);
			else
			{
				pos = size - pos;
				while (pos-- > 0)
					r_rotate_a(a);
			}
			push_b(a, b);
			chunk++;
			current = *a;
		}
		else
			current = current->next;
	}
	size = ft_lstsize(*b);
	index = size - 1;
	while (*b)
	{
		pos = find_pos(*b, index);
		size = ft_lstsize(*b);
		if (pos <= size / 2)
			while (pos-- > 0)
				rotate_b(b);
		else
		{
			pos = size - pos;
			while (pos-- > 0)
				r_rotate_b(b);
		}
		push_a(a, b);
		index--;
	}
}
