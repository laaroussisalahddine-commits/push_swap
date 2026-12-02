/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sorted.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:28:18 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/02 20:47:19 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

int		is_sorted(t_stack *stack)
{
	while (stack)
	{
		if (stack->next == NULL)
			return (1);
		if (stack->content > stack->next->content)
			return (0);
		else
			stack = stack->next;
	}
	return (1);
}
