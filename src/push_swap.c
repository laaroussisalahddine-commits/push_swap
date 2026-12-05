/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:24:17 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/05 14:11:14 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/push_swap.h"

int	main(int ac, char **av)
{
	t_data	data;

	if (ac < 2)
		return (0);
	init_data(&data);
	parse_args(&data, ac, av);
	if (is_sorted(data.a))
		return (free_data(&data), 0);
	set_index(&data.a, ft_lstsize(data.a));
	if (data.selected == SIMPLE)
		simple_sort(&data);
	else if (data.selected == MEDIUM)
		medium_sort(&data);
	else if (data.selected == COMPLEX)
		complex_sort(&data);
	else
	{
		compute_disorder(&data, data.a);
		adaptive_sort(&data);
	}
	if (data.bench.enabled)
		print_bench(&data);
	free_stack(&data.a);
	return (0);
}
