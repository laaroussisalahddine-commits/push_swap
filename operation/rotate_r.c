/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_r.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 15:38:46 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/15 13:05:10 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"


void	rotate_r(t_list **a, t_list **b)
{
	int	x;
	int	y;

	x = do_rotate(a);
	y = do_rotate(b);
	if (x && y)
		write(1, "rr\n", 3);
	else if (x)
		write(1, "ra\n", 3);
	else if (y)
		write(1, "rb\n", 3);
}
