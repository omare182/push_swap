/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:08:27 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/18 15:57:09 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

int	ft_putchar(char c, int fd)
{
	write(fd, &c, 1);
	return (1);
}

int	ft_putstr(char *s, int fd)
{
	int	i;

	i = 0;
	if (!s)
		s = "(null)";
	while (s[i])
	{
		write(fd, &s[i], 1);
		i++;
	}
	return (i);
}

int	ft_putnbr(int n, int fd)
{
	int	count;

	count = 0;
	if (n == -2147483648)
		return (ft_putstr("-2147483648", fd));
	if (n < 0)
	{
		count += ft_putchar('-', fd);
		n = -n;
	}
	if (n > 9)
		count += ft_putnbr(n / 10, fd);
	count += ft_putchar(n % 10 + '0', fd);
	return (count);
}

int	ft_putnbr_unis(unsigned int n, int fd)
{
	int	count;

	count = 0;
	if (n > 9)
		count += ft_putnbr_unis(n / 10, fd);
	count += ft_putchar(n % 10 + '0', fd);
	return (count);
}
