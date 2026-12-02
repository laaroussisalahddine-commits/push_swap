/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mini_printf.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:40:42 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 15:52:05 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	ft_putstr_fd(char *str, int fd)
{
	if (!str)
		str = "(null)";
	while (*str)
	{
		write(fd, str, 1);
		str++;
	}
}

static void	ft_putnbr_fd(int nb, int fd)
{
	long	n;
	char	c;

	n = nb;
	if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
	}
	if (n >= 10)
		ft_putnbr_fd(n / 10, fd);
	c = n % 10 + '0';
	write(fd, &c, 1);
}

static void	print_format(char c, va_list *args, int fd)
{
	if (c == 's')
		ft_putstr_fd(va_arg(*args, char *), fd);
	else if (c == 'd')
		ft_putnbr_fd(va_arg(*args, int), fd);
	else if (c == '%')
		write(fd, "%", 1);
}

void	mini_printf(int fd, const char *format, ...)
{
	va_list	args;

	if (!format)
		return ;
	va_start(args, format);
	while (*format)
	{
		if (*format == '%' && *(format + 1))
		{
			format++;
			print_format(*format, &args, fd);
		}
		else
			write(fd, format, 1);
		format++;
	}
	va_end(args);
}
