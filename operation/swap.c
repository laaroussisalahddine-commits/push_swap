/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_a.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 12:02:56 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/15 13:05:14 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	do_swap(t_list **lst)
{
	if (!lst || !*lst || ft_lstsize(*lst) == 1)
		return (0);
	swap_content(lst, &(*lst)-> next);
	return (1);
}

void	swap_a(t_list **a)
{
	if (do_swap(a))
		write(1, "sa\n", 3);
}

void	swap_b(t_list **b)
{
	if (do_swap(b))
		write(1, "sb\n", 3);
}
