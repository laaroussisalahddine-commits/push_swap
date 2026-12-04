/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 12:31:29 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/04 12:31:29 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

int	do_swap(t_stack **lst)
{
	if (!lst || !*lst || stack_size(*lst) == 1)
		return (0);
	swap(lst, &(*lst)->next);
	return (1);
}

void	sa(t_data *data)
{
	do_swap(&data->a);
}

void	sb(t_data *data)
{
	do_swap(&data->b);
}
