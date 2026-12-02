/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:01:55 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/02 19:01:55 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

int	do_swap(t_stack **lst)
{
	if (!lst || !*lst || ft_lstsize(*lst) == 1)
		return (0);
	swap_content(lst, &(*lst)->next);
	return (1);
}

void	sa(t_data *data)
{
	if (do_swap(&data->a))
		mini_printf(1, "sa\n");
}

void	sb(t_data *data)
{
	if (do_swap(&data->b))
		mini_printf(1, "sb\n");
}
