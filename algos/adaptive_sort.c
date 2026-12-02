/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:10:01 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 11:13:39 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	adaptive_sort(t_data *data)
{
	if (data->disorder < 0.2)
		simple_sort(data);
	else if (data->disorder >= 0.2 && data->disorder < 0.5)
		medium_sort(data);
	else
		complex_sort(data);
}
