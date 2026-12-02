/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:41:20 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 17:17:51 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	ft_strategy(t_data *data)
{
	if (data->strategy == SIMPLE)
		mini_printf(2, "[bench] strategy: Simple / O(n^2)\n");
	else if (data->strategy == MEDIUM)
		mini_printf(2, "[bench] strategy: Medium / O(n√n)\n");
	else if (data->strategy == COMPLEX)
		mini_printf(2, "[bench] strategy: Complex / O(n log n)\n");
	else if (data->strategy == ADAPTIVE)
	{
		if (data->selected == SIMPLE)
			mini_printf(2, "[bench] strategy: Adaptive / O(n^2)\n");
		else if (data->selected == MEDIUM)
			mini_printf(2, "[bench] strategy: Adaptive / O(n√n)\n");
		else if (data->selected == COMPLEX)
			mini_printf(2, "[bench] strategy: Adaptive / O(n log n)\n");
	}
}

void	print_bench(t_data *data)
{
	if (data->disorder == 1)
		mini_printf(2, "[bench] disorder: 100.00%%\n");
	else
		mini_printf(2, "[bench] disorder: %f%%\n", data->disorder);
	ft_strategy(data);
	mini_printf(2, "[bench] total_ops: %d\n", data->bench.total);
	mini_printf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		data->bench.sa, data->bench.sb, data->bench.ss,
		data->bench.pa, data->bench.pb);
	mini_printf(2, "[bench] ra: %d rb: %d rr: %d ",
		data->bench.ra, data->bench.rb, data->bench.rr);
	mini_printf(2, "rra: %d rrb: %d rrr: %d\n",
		data->bench.rra, data->bench.rrb, data->bench.rrr);
}
