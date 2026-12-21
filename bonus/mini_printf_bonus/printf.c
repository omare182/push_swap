/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:08:27 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/18 15:57:09 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

int	ft_processing(int fd, va_list list, int c)
{
	int	count;

	count = 0;
	if (c == 'c')
		count = ft_putchar(va_arg(list, int), fd);
	else if (c == 's')
		count = ft_putstr(va_arg(list, char *), fd);
	else if (c == 'd' || c == 'i')
		count = ft_putnbr(va_arg(list, int), fd);
	else if (c == 'u')
		count = ft_putnbr_unis(va_arg(list, unsigned int), fd);
	else if (c == '%')
		count = ft_putchar('%', fd);
	else if (c == 'f')
		count = ft_print_float(va_arg(list, double), fd);
	return (count);
}

int	ft_print_float(double f, int fd)
{
	int	scaled;
	int	integer;
	int	decimal;
	int	count;

	scaled = (int)(f * 100 + 0.5);
	integer = scaled / 100;
	decimal = scaled % 100;
	count = ft_putnbr(integer, fd);
	count += ft_putchar('.', fd);
	if (decimal < 10)
		count += ft_putchar('0', fd);
	count += ft_putnbr(decimal, fd);
	return (count);
}

int	ft_printf(int fd, const char *str, ...)
{
	int		i;
	int		c;
	va_list	list;

	i = 0;
	c = 0;
	if (!str)
		return (-1);
	va_start(list, str);
	while (str[i])
	{
		if (str[i] == '%' && str[i + 1])
		{
			c += ft_processing(fd, list, str[i + 1]);
			i++;
		}
		else
			c += ft_putchar(str[i], fd);
		i++;
	}
	va_end(list);
	return (c);
}
