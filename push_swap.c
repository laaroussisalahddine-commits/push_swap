/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:24:17 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/01 22:07:44 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_data	data;

	if (ac == 1)
		return (0);
	init_data(&data);
	parse_args(&data, ac, av);
	if (data.bench.enabled)
		print_bench(&data);
	free_data(&data);
	return (0);
}