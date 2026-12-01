/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 19:21:22 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/01 16:56:50 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	sort_tree(t_list **a, int max_index)
{
	int	pos;

	pos = find_pos(*a, max_index);
	if (pos == 0)
		rotate_a(a);
	else if (pos == 1)
		r_rotate_a(a);
	if ((*a)->content > (*a)->next->content)
		swap_a(a);
}

static void	sort_five(t_list **a, t_list **b)
{
	int	pos;
	int	size;
	int	i;

	i = -1;
	while (++i < 2)
	{
		size = ft_lstsize(*a);
		pos = find_pos(*a, i);
		if (pos <= size / 2)
			while (pos-- > 0)
				rotate_a(a);
		else
		{
			pos = size - pos;
			while (pos-- < 0)
				r_rotate_a(a);
		}
		push_b(a, b);
	}
	sort_tree(a, 4);
	push_a(a, b);
	push_a(a, b);
}

static void	complexe_sort(t_list **a, t_list **b, int size)
{
	int	max_bit;
	int	i;
	int	j;

	max_bit = max_bits(size - 1);
	i = -1;
	while (++i < max_bit)
	{
		j = 0;
		while (j++ < size)
		{
			if ((*a)->index >> i & 1)
				rotate_a(a);
			else
				push_b(a, b);
		}
		while (*b)
			push_a(a, b);
	}
}

void	complex_sort(t_list **a, t_list **b)
{
	int		size;

	size = ft_lstsize(*a);
	if (size == -1)
		return ;
	initial_list(a);
	set_index(a, size);
	if (size == 3)
		sort_tree(a, size - 1);
	else if (size == 5)
		sort_five(a, b);
	else
		complexe_sort(a, b, size);
}
