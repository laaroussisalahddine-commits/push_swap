/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_data.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:22:38 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/01 19:27:04 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void			init_data(t_data *data)
{
	data->a = NULL;
	data->b = NULL;
	data->strategy = ADAPTIVE;
	data->selected = ADAPTIVE;
	data->disorder = 0.0;
	data->bench = (t_bench){0};
	data->flags = (t_flags){0};
}
