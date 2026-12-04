/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_rotate_r.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 16:05:34 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/15 13:04:55 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

void	r_rotate_r(t_data *data)
{
	do_r_rotate(&data->a);
	do_r_rotate(&data->b);
	mini_printf(1, "rrr\n");
	data->bench.rrr++;
	data->bench.total++;
}
