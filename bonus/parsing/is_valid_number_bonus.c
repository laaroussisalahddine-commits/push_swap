/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_valid_number_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:27:05 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/04 12:32:52 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

int	is_valid_number(char *str)
{
	int	i;
	int	valide;

	if (!str)
		return (0);
	i = 0;
	valide = 0;
	if (str[0] == '-' || str[0] == '+')
		i++;
	while (str[i])
	{
		if ((str[i] >= '0' && str[i] <= '9'))
			valide = 1;
		else
			return (0);
		i++;
	}
	return (valide);
}
