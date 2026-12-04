/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 19:04:33 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/04 12:32:26 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

static int	ft_check_max(const char *str, int sign, int pos, int *error)
{
	long	final_number;
	long	check;
	int		i;

	i = pos;
	final_number = 0;
	while (ft_isdigit(str[i]))
	{
		check = str[i] - '0';
		if (sign == 1 && final_number > (2147483647 - check) / 10)
			return (*error = -1, 0);
		else if (sign == -1
			&& final_number > (2147483647 - check + 1) / 10)
			return (*error = -1, 0);
		final_number = final_number * 10 + check;
		i++;
	}
	return (final_number * sign);
}

int	ft_atoi(const char *str, int *error)
{
	int		i;
	int		sign;

	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	sign = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	return (ft_check_max(str, sign, i, error));
}
