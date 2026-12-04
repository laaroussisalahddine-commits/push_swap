/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 12:25:33 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 12:25:33 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

void	find_min(t_node *lst, int index)
{
	t_node		*current;
	t_node		*tmp;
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

int	find_pos(t_node *lst, int index)
{
	t_node	*current;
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

int	ft_isdigit(int c)
{
	return (c >= '0' && c <= '9');
}

int	count_word(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
			if (s[i] == '\0')
				return (count);
		}
		i++;
	}
	return (count);
}
