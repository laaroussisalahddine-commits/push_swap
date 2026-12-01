/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_valid_number.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:27:05 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/01 17:54:27 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	is_valid_number(char *str)
{
	int	i;
	int	is_valide;

	if (!str)
		return (0);
	i = 0;
	is_valide = 0;
	while (str[i] && is_valide != 0)
	{
		if ((str[i] >= '0' && str[i] <= '9'))
			is_valide = 1;
		else
			is_valide = 0;
		i++;
	}
	return (is_valide);
}
