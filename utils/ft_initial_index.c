/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_intilate_index.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 11:08:05 by marvin            #+#    #+#             */
/*   Updated: 2026/11/27 11:08:05 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void initial_list(t_list **lst)
{
    t_list *current;

    current = *lst;
    while (current)
    {
        current->index = -1;
        current = current->next;
    }
}

void	set_index(t_list **lst, int size)
{
	int	i;

	i = 0;
	initial_list(lst);
	while (i < size )
	{
		find_min(*lst, i);
		i++;
	}
}