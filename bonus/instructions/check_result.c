/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_result.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 21:14:30 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/03 18:15:26 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

void	check_result(t_data *data)
{
	if (is_sorted(data->a) || !data->b)
		mini_printf(2, "OK\n");
	else
		mini_printf(2, "KO\n");
}
