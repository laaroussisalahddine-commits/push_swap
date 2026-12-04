/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:10:01 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/04 12:41:22 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

void	adaptive_sort(t_data *data)
{
	if (data->disorder < 0.2)
	{
		data->selected = SIMPLE;
		simple_sort(data);
	}
	else if (data->disorder < 0.5)
	{
		data->selected = MEDIUM;
		medium_sort(data);
	}
	else
	{
		data->selected = COMPLEX;
		complex_sort(data);
	}
}
