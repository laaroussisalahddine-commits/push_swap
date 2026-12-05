/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:35:44 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/05 15:18:27 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

static void	ft_append(t_data *data, char *spl)
{
	t_node	*node;
	int		number;
	int		error_overflow;

	error_overflow = 0;
	if (!is_valid_number(spl))
		exit_error(data);
	number = ft_atoi(spl, &error_overflow);
	if (error_overflow != 0)
		exit_error(data);
	node = ft_lstnew(number, -1);
	if (!node)
		exit_error(data);
	ft_lstadd_back(&data->a, node);
}

static void	ft_check(t_data *data, int ac, char **av)
{
	int		i;
	int		j;

	i = 0;
	while (++i < ac)
	{
		data->count_spl = count_word(av[i], ' ');
		if (!data->count_spl)
			exit_error(data);
		data->spl = ft_split(av[i], ' ');
		if (!data->spl)
			exit_error(data);
		j = -1;
		while (++j < data->count_spl)
		{
			if (data->spl[j][0] == '-' && data->spl[j][1] == '-')
				parse_flags(data, data->spl[j]);
			else
				ft_append(data, data->spl[j]);
		}
		free_split(data->spl, data->count_spl);
		data->spl = NULL;
	}
}

void	parse_args(t_data *data, int ac, char **av)
{
	ft_check(data, ac, av);
	if (has_duplicate(data->a))
		exit_error(data);
	if (!validate_flags(data))
		exit_error(data);
}
