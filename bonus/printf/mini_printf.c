/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mini_printf.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slaarous <slaarous@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:38:53 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 18:41:14 by slaarous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	mini_printf(int fd, const char *format)
{
	if (!format)
		return ;
	while (*format)
	{
		write(fd, format, 1);
		format++;
	}
}
