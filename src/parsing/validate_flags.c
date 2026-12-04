/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_flags.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 19:27:37 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 17:59:06 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

int	validate_flags(t_data *data)
{
	int	count;

	if (data->flags.adaptive == 1)
		return (data->strategy = ADAPTIVE, 1);
	count = data->flags.simple + data->flags.medium + data->flags.complex;
	if (count > 1)
		return (0);
	if (data->flags.simple)
	{
		data->strategy = SIMPLE;
		data->selected = SIMPLE;
	}
	else if (data->flags.medium)
	{
		data->strategy = MEDIUM;
		data->selected = MEDIUM;
	}
	else if (data->flags.complex)
	{
		data->strategy = COMPLEX;
		data->selected = COMPLEX;
	}
	return (1);
}
