/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exit_error_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 12:26:48 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/04 12:26:51 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

void	exit_error(t_data *data)
{
	free_data(data);
	free_split(data->spl, data->count_spl);
	mini_printf(2, "Error\n");
	exit(EXIT_FAILURE);
}
