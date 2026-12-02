/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:35:44 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 19:22:23 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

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
	ft_lstadd_back(&data->a, node);
}

void	parse_args(t_data *data, int ac, char **av)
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
		while (++j < count_word(av[i], ' '))
			ft_append(data, spl[j]);
	}
	if (has_duplicate(data->a))
		exit_error(data);
}
