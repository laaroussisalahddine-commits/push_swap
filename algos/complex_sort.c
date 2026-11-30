/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 19:21:22 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/30 15:54:36 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int max_bits(int size)
{
	int	i;

	i = 0;
	while (size > 0)
	{
		size /= 2;
		i++;
	}
	return (i);
}

void	complex_sort(t_list **a, t_list **b)
{
	int		size;
	int		max_bit;
	int		i;
	int		j;

	size = ft_lstsize(*a);
	if (size == -1)
		return ;
	initial_list(a);
	set_index(a, size);
	max_bit = max_bits(size - 1);
	i = 1;
	while (i <= max_bit)
	{
		j = 0;
		while (j < size)
		{
			if ((*a)->index >> i & 1)
				rotate_a(a);
			else
				push_b(a, b);
			j++;
		}
		while (*b)
			push_a(a, b);
		i++;
	}
}