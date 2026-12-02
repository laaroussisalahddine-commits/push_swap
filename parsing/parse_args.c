/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:35:44 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/01 21:16:19 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"


void	parse_args(t_data *data, int ac, char **av)
{
	t_node	*node;
	int		i;
	int		number;
	int		error_overflow;

	i = 0;
	error_overflow = 0;
	while (++i < ac)
	{
		if (av[i][0] == '-' && av[i][1] == '-')
			parse_flags(data, av[i]);
		else
		{
			if (!is_valid_number(av[i]))
				exit_error(data);
			number = ft_atoi(av[i], &error_overflow);
			if (error_overflow != 0)
				exit_error(data);
			node = ft_lstnew(number, -1);
				if (!node)
				exit_error(data);
			ft_lstadd_back(&data->a, node);
		}
	}
	if (has_duplicate(data->a))
		exit_error(data);
	if (!validate_flags(data))
		exit_error(data);		
}

