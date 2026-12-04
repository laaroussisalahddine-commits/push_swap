/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_result_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 12:30:05 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/04 12:30:07 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

void	check_result(t_data *data)
{
	if (is_sorted(data->a) || !data->b)
		mini_printf(2, "OK\n");
	else
		mini_printf(2, "KO\n");
}
