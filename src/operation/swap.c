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

#include "../../inc/push_swap.h"

int	do_swap(t_node **lst)
{
	if (!lst || !*lst || ft_lstsize(*lst) == 1)
		return (0);
	swap_content(lst, &(*lst)->next);
	return (1);
}

void	swap_a(t_data *data)
{
	if (do_swap(&data->a))
	{
		mini_printf(1, "sa\n");
		data->bench.sa++;
		data->bench.total++;
	}
}

void	swap_b(t_data *data)
{
	if (do_swap(&data->b))
	{
		mini_printf(1, "sb\n");
		data->bench.sb++;
		data->bench.total++;
	}
}
