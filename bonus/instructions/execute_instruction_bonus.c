/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   execute_instruction.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:28:48 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 21:36:41 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

int		execute_instruction(t_data *data, char *line)
{
	if (ft_strncmp(line, "sa\n", 4) == 0)
		sa(data);
	else if (ft_strncmp(line, "sb\n", 4) == 0)
		sb(data);
	else if (ft_strncmp(line, "ss\n", 4) == 0)
		ss(data);
	else if (ft_strncmp(line, "ra\n", 4) == 0)
		ra(data);
	else if (ft_strncmp(line, "rb\n", 4) == 0)
		rb(data);
	else if (ft_strncmp(line, "rr\n", 4) == 0)
		rr(data);
	else if (ft_strncmp(line, "rra\n", 4) == 0)
		rra(data);
	else if (ft_strncmp(line, "rrb\n", 4) == 0)
		rrb(data);
	else if (ft_strncmp(line, "rrr\n", 4) == 0)
		rrr(data);
	else if (ft_strncmp(line, "pa\n", 4) == 0)
		pa(data);
	else if (ft_strncmp(line, "pb\n", 4) == 0)
		pb(data);
	else
		return (0);
	return (1);
}
