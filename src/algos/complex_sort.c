/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 19:21:22 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/06 17:31:24 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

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
	if (size == 3)
		sort_tree(data, size - 1);
	else if (size == 5)
		sort_five(data);
	else
		complexe_sort(data, size);
}
