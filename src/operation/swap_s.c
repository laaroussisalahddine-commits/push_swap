/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_s.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 12:53:20 by slaarous          #+#    #+#             */
/*   Updated: 2026/11/15 13:05:22 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

void	swap_s(t_data *data)
{
	do_swap(&data->a);
	do_swap(&data->b);
	mini_printf(1, "ss\n");
	data->bench.ss++;
	data->bench.total++;
}
