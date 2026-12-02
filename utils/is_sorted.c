/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:16:46 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 15:21:57 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	is_sorted(t_data *data)
{
	t_node *current;

	current = data->a;
	while (current)
	{
		if (current->next == NULL)
			return (1);
		if (current->content > current->next->content)
			return (0);
		else
			current = current->next;
	}
	return (1);
}

