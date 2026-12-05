/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exit_error.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:47:13 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/05 13:47:41 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

void	exit_error(t_data *data)
{
	free_data(data);
	free_split(data->spl, data->count_spl);
	mini_printf(2, "Error\n");
	exit(EXIT_FAILURE);
}
