/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_s.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 12:53:20 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/15 13:05:22 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	swap_s(t_list **a, t_list **b)
{
	int	x;
	int	y;

	x = do_swap(a);
	y = do_swap(b);
	if (x && y)
		write(1, "ss\n", 3);
	else if (x)
		write(1, "sa\n", 3);
	else if (y)
		write(1, "sb\n", 3);
}
