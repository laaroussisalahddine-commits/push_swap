/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:52:33 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/04 12:35:00 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

void	swap(t_stack **lst1, t_stack **lst2)
{
	int	content;

	content = (*lst1)->content;
	(*lst1)->content = (*lst2)->content;
	(*lst2)->content = content;
}
