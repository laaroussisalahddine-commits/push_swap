/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 19:21:22 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/01 19:56:34 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	sort_tree(t_data *data, int max_index)
{
	int	pos;

	pos = find_pos(data->a, max_index);
	if (pos == 0)
		rotate_a(data);
	else if (pos == 1)
		r_rotate_a(data);
	if (data->a->content > data->a->next->content)
		swap_a(data);
}

static void	sort_five(t_data *data)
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

static void	complexe_sort(t_data *data, int size)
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
			if (data->a->index >> i & 1)
				rotate_a(data);
			else
				push_b(data);
		}
		while (data->b)
			push_a(data);
	}
}

void	complex_sort(t_data *data)
{
	int	size;

	size = ft_lstsize(data->a);
	if (size == -1)
		return ;
	set_index(&data->a, size);
	if (size == 3)
		sort_tree(data, size - 1);
	else if (size == 5)
		sort_five(data);
	else
		complexe_sort(data, size);
}
