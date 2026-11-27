/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_rotate_r.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 16:05:34 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/15 13:04:55 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	r_rotate_r(t_list **a, t_list **b)
{

	int	x;
	int	y;

	x = do_r_rotate(a);
	y = do_r_rotate(b);
	if (x && y)
		write(1, "rrr\n", 3);
	else if (x)
		write(1, "rra\n", 3);
	else if (y)
		write(1, "rrb\n", 3);
}
