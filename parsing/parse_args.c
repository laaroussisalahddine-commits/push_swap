/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:35:44 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/01 19:49:23 by slaarous         ###   ########.fr       */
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
void	print_stack(t_node *lst)
{
	while (lst)
	{
		mini_printf(1, "%d -> ", lst->content);
		lst = lst->next;
	}
	mini_printf(1, "NULL\n");
}

int	main(int ac, char **av)
{
	t_data	data;

	if (ac == 1)
		return (0);
	init_data(&data);
	parse_args(&data, ac, av);
	print_stack(data.a);
	mini_printf(1, "Strategy: %d\n", data.strategy);
	mini_printf(1, "Bench: %d\n", data.bench.enabled);
	free_data(&data);
	return (0);
}

