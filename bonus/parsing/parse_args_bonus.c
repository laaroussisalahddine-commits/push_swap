/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:35:44 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/04 12:32:57 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

static void	ft_append(t_data *data, char *spl)
{
	t_stack	*node;
	int		number;
	int		error_overflow;

	error_overflow = 0;
	if (!is_valid_number(spl))
		exit_error(data);
	number = ft_atoi(spl, &error_overflow);
	if (error_overflow != 0)
		exit_error(data);
	node = new_node(number);
	if (!node)
		exit_error(data);
	stack_add_back(&data->a, node);
}

void	parse_args(t_data *data, int ac, char **av)
{
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (++i < ac)
	{
		data->count_spl = count_word(av[i], ' ');
		data->spl = ft_split(av[i], ' ');
		if (!data->spl || !data->count_spl)
			exit_error(data);
		j = -1;
		while (++j < data->count_spl)
				ft_append(data, data->spl[j]);
		free_split(data->spl, data->count_spl);
		data->spl = NULL;
	}
	if (has_duplicate(data->a))
		exit_error(data);
}
