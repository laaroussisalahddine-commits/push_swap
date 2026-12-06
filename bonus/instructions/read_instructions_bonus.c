/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_instructions_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:28:50 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/06 16:30:20 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

void	read_instructions(t_data *data)
{
	char	*line;

	line = get_next_line(0);
	while (line != NULL)
	{
		if (!execute_instruction(data, line))
		{
			free(line);
			exit_error(data);
		}
		free(line);
		line = get_next_line(0);
	}
}
