/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:15:34 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/01 16:15:34 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	find_min(t_list *lst, int index)
{
	t_list		*current;
	t_list		*tmp;
	long		min;

	tmp = lst;
	while (tmp && tmp->index != -1)
		tmp = tmp->next;
	if (!tmp)
		return ;
	min = tmp->content;
	current = tmp;
	tmp = lst;
	while (tmp)
	{
		if (tmp->index == -1 && min > tmp->content)
		{
			min = tmp->content;
			current = tmp;
		}
		tmp = tmp->next;
	}
	current->index = index;
}

int	find_pos(t_list *lst, int index)
{
	t_list	*current;
	int		pos;

	pos = 0;
	current = lst;
	while (current && current->index != index)
	{
		current = current->next;
		pos++;
	}
	if (current)
		return (pos);
	return (-1);
}

int	max_bits(int size)
{
	int	i;

	i = 0;
	while (size > 0)
	{
		size /= 2;
		i++;
	}
	return (i);
}