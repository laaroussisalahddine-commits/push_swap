/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_flags.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 19:27:37 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/01 19:42:02 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	validate_flags(t_data *data)
{
	int	count;

	if (data->flags.adaptive == 1)
	{
		data->strategy = ADAPTIVE;
		return (1);
	}
	count = data->flags.simple + data->flags.medium + data->flags.complex;
	if (count > 1)
		return (0);
	if (data->flags.simple)
		data->strategy = SIMPLE;
	else if (data->flags.medium)
		data->strategy = MEDIUM;
	else if (data->flags.complex)
		data->strategy = COMPLEX;
	else
		data->strategy = ADAPTIVE;
	return (1);	
}
