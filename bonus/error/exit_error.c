/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exit_error.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:47:13 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 19:16:55 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

void	exit_error(t_data *data)
{
	free_data(data);
	mini_printf(2, "Error\n");
	exit(EXIT_FAILURE);
}
