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

static void	move_to_top_a(t_data *data, int pos)
{
	int	size;

	size = ft_lstsize(data->a);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			rotate_a(data);
	}
	else
	{
		pos = size - pos;
		while (pos-- > 0)
			r_rotate_a(data);
	}
}

static void	move_to_top_b(t_data *data, int pos)
{
	int	size;

	size = ft_lstsize(data->b);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			rotate_b(data);
	}
	else
	{
		pos = size - pos;
		while (pos-- > 0)
			r_rotate_b(data);
	}
}

static void	send_to_b(t_data *data, int chunk)
{
	t_node	*current;
	int		pos;

	current = data->a;
	while (current)
	{
		if (current->index < chunk)
		{
			pos = find_pos(data->a, current->index);
			move_to_top_a(data, pos);
			push_b(data);
			chunk++;
			current = data->a;
		}
		else
			current = current->next;
	}
}

static void	return_to_a(t_data *data)
{
	int	index;
	int	pos;

	index = ft_lstsize(data->b) - 1;
	while (data->b)
	{
		pos = find_pos(data->b, index);
		move_to_top_b(data, pos);
		push_a(data);
		index--;
	}
}

void	medium_sort(t_data *data)
{
	int	size;
	int	chunk;

	size = ft_lstsize(data->a);
	if (size < 2)
		return ;
	if (size == 2)
	{
		if (data->a->content > data->a->next->content)
			swap_a(data);
		return ;
	}
	set_index(&data->a, size);
	chunk = ft_calculate_sqrt(size);
	send_to_b(data, chunk);
	return_to_a(data);
}
