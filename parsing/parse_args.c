/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:35:44 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 12:55:33 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	ft_append(t_data *data, char **spl, int *j)
{
	t_node	*node;
	int		number;
	int		error_overflow;

	error_overflow = 0;
	if (!is_valid_number(spl[*j]))
		exit_error(data);
	number = ft_atoi(spl[*j], &error_overflow);
	if (error_overflow != 0)
		exit_error(data);
	node = ft_lstnew(number, -1);
	if (!node)
		exit_error(data);
	ft_lstadd_back(&data->a, node);
}

static void	ft_check(t_data *data, int ac, char **av)
{
	char	**spl;
	int		i;
	int		j;

	i = 0;
	while (++i < ac)
	{
		spl = ft_split(av[i], ' ');
		if (!spl)
			exit_error(data);
		j = -1;
		while (++j < count_word(*spl, ' '))
		{
			if (spl[j][0] == '-' && spl[j][1] == '-')
				parse_flags(data, spl[j]);
			else
				ft_append(data, spl, &j);
		}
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
