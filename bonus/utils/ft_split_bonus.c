/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:47:04 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/04 12:34:38 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/checker_bonus.h"

static int	len_word(char const *s, char c, int start);
static char	*ft_substr(char const *s, unsigned int start, size_t len);
static char	*ft_strdup(const char *s);

char	**ft_split(char const *s, char c)
{
	char		**arr;
	int			count;
	int			i;
	int			pos;
	int			len;

	count = count_word (s, c);
	arr = (char **)malloc((count + 1) * sizeof(char *));
	if (!arr)
		return (NULL);
	i = 0;
	pos = 0;
	while (i < count)
	{
		while (s[pos] && s[pos] == c)
			pos++;
		len = len_word(s, c, pos);
		arr[i] = ft_substr(s, pos, len);
		if (!arr[i])
			return (free_split(arr, i), NULL);
		pos += len;
		i++;
	}
	arr[i] = NULL;
	return (arr);
}

static char	*ft_strdup(const char *s)
{
	int		i;
	char	*copy;

	copy = (char *)malloc(ft_strlen(s) + 1);
	if (!copy)
		return (NULL);
	i = 0;
	while (s[i])
	{
		copy[i] = s[i];
		i++;
	}
	copy[i] = 0;
	return (copy);
}

static char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*new;

	if (!s)
		return (NULL);
	if (start >= ft_strlen(s))
		return (ft_strdup(""));
	if (len > ft_strlen(s) - start)
		len = ft_strlen(s) - start;
	new = (char *)malloc(len + 1);
	if (!new)
		return (NULL);
	i = 0;
	while (i < len)
	{
		new[i] = s[start];
		i++;
		start++;
	}
	new[i] = 0;
	return (new);
}

static int	len_word(char const *s, char c, int start)
{
	int	len;

	len = 0;
	while (s[start] && s[start] != c)
	{
		len++;
		start++;
	}
	return (len);
}

void	free_split(char **arr, int x)
{
	int	i;

	i = 0;
	if (!arr || !*arr)
		return ;
	else
	{
		while (i < x)
		{
			free(arr[i]);
			i++;
		}
	}
	free(arr);
}
