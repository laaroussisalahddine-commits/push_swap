/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_instructions.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:19:41 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 21:28:14 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

void	read_instructions(t_data *data)
{
	char *line;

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
