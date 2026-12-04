/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 12:29:39 by yben-abd          #+#    #+#             */
/*   Updated: 2026/12/04 12:29:40 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"


int	get_search(char	*str, int c)
{
	size_t	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i] && str[i] != c)
		i++;
	if (str[i] == c)
		return (1);
	return (0);
}

size_t	get_strlen(char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*get_alloc(void)
{
	char	*s;

	s = malloc(1);
	if (!s)
		return (NULL);
	s[0] = 0;
	return (s);
}

char	*copy_new_stash(char *stash, size_t pos, size_t count)
{
	char		*new_stash;
	size_t		j;

	new_stash = (char *)malloc(count + 1);
	if (!new_stash)
		return (NULL);
	j = 0;
	while (j < count && stash[pos + j])
	{
		new_stash[j] = stash[pos + j];
		j++;
	}
	new_stash[j] = 0;
	return (new_stash);
}

char	*get_join(char *stash, char *buffer)
{
	char		*new_string;
	size_t		i;
	size_t		j;

	if (!stash)
	{
		stash = get_alloc();
		if (!stash)
			return (free(buffer), free(stash), NULL);
	}
	new_string = (char *)malloc(get_strlen(stash) + get_strlen(buffer) + 1);
	if (!new_string)
		return (free(buffer), free(stash), NULL);
	i = 0;
	while (stash[i])
	{
		new_string[i] = stash[i];
		i++;
	}
	j = 0;
	while (buffer[j])
		new_string[i++] = buffer[j++];
	new_string[i] = '\0';
	return (free(stash), free(buffer), new_string);
}
