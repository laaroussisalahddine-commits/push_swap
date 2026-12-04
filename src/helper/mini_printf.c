/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mini_printf.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yben-abd <yben-abd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:40:42 by slaarous          #+#    #+#             */
/*   Updated: 2026/12/02 18:07:14 by yben-abd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../inc/push_swap.h"

static void	ft_putnbr_float_fd(double nb, int fd)
{
	int			n;
	char		c;
	int			div;
	int			i;

	n = nb * 10000;
	div = 1000;
	i = 0;
	if (n == 10000)
		write (fd, "100.00", 6);
	else
	{
		while (n > 0)
		{
			if (i == 2)
				write (fd, ".", 1);
			c = n / div + '0';
			write(fd, &c, 1);
			n %= div;
			div /= 10;
			i++;
		}
	}
}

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
	else if (c == 'f')
		ft_putnbr_float_fd(va_arg(*args, double), fd);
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
