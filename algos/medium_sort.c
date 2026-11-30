/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 23:49:47 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/30 23:49:47 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	move_to_top_a(t_list **a, int pos)
{
	int	size;

	size = ft_lstsize(*a);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			rotate_a(a);
	}
	else
	{
		pos = size - pos;
		while (pos-- > 0)
			r_rotate_a(a);
	}
}

static void	move_to_top_b(t_list **b, int pos)
{
	int	size;

	size = ft_lstsize(*b);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			rotate_b(b);
	}
	else
	{
		pos = size - pos;
		while (pos-- > 0)
			r_rotate_b(b);
	}
}

static void	send_to_b(t_list **a, t_list **b, int chunk)
{
	t_list	*current;
	int		pos;

	current = *a;
	while (current)
	{
		if (current->index < chunk)
		{
			pos = find_pos(*a, current->index);
			move_to_top_a(a, pos);
			push_b(a, b);
			chunk++;
			current = *a;
		}
		else
			current = current->next;
	}
}

static void	return_to_a(t_list **a, t_list **b)
{
	int	index;
	int	pos;

	index = ft_lstsize(*b) - 1;
	while (*b)
	{
		pos = find_pos(*b, index);
		move_to_top_b(b, pos);
		push_a(a, b);
		index--;
	}
}

void	medium_sort(t_list **a, t_list **b)
{
	int	size;
	int	chunk;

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
	send_to_b(a, b, chunk);
	return_to_a(a, b);
}
