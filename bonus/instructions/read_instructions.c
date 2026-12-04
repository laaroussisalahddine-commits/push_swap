/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_instructions.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:19:41 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/04 13:38:35 by yben-abd         ###   ########.fr       */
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
