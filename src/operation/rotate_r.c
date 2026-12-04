/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_r.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 15:38:46 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/15 13:05:10 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

void	rotate_r(t_data *data)
{
	do_rotate(&data->a);
	do_rotate(&data->b);
	mini_printf(1, "rr\n");
	data->bench.rrr++;
	data->bench.total++;
}
