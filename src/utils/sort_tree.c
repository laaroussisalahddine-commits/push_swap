/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_tree.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:17:46 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/06 17:18:23 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

void	sort_tree(t_data *data, int max_index)
{
	int	pos;

	pos = find_pos(data->a, max_index);
	if (pos == 0)
		rotate_a(data);
	else if (pos == 1)
		r_rotate_a(data);
	if (data->a->content > data->a->next->content)
		swap_a(data);
}
