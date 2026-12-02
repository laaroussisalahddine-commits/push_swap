/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:24:17 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 12:17:17 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_data	data;

	if (ac < 2)
		return (0);
	init_data(&data);
	parse_args(&data, ac, av);
	if (data.selected == SIMPLE)
		simple_sort(&data);
	else if (data.selected == MEDIUM)
		medium_sort(&data);
	else if (data.selected == COMPLEX)
		complex_sort(&data);
	else
		adaptive_sort(&data);
	free_stack(data.a);
	free_stack(data.b);
}
