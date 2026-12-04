/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:33:12 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 14:06:32 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	if (n == 0)
		return (0);
	i = 0;
	while (i < n && s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	if (i == n)
		return (0);
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

void	parse_flags(t_data *data, char *arg)
{
	if (ft_strncmp(arg, "--simple", 9) == 0)
		data->flags.simple = 1;
	else if (ft_strncmp(arg, "--medium", 9) == 0)
		data->flags.medium = 1;
	else if (ft_strncmp(arg, "--complex", 10) == 0)
		data->flags.complex = 1;
	else if (ft_strncmp(arg, "--adaptive", 11) == 0)
		data->flags.adaptive = 1;
	else if (ft_strncmp(arg, "--bench", 8) == 0)
		data->bench.enabled = 1;
	else
		exit_error(data);
}
