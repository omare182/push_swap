/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:31:28 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/18 15:57:10 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

static int	ft_check_long(const char *str, int sign, int pos)
{
	unsigned long	final_number;
	unsigned long	check;
	int				i;

	i = pos;
	final_number = 0;
	while (ft_isdigit(str[i]))
	{
		check = str[i] - '0';
		if (sign == 1 && final_number > (9223372036854775807 - check) / 10)
			return (-1);
		else if (sign == -1 && final_number > (9223372036854775807 - check + 1)
			/ 10)
			return (0);
		final_number = final_number * 10 + check;
		i++;
	}
	return (final_number * sign);
}

int	ft_atoi(char *str)
{
	int	i;
	int	sign;

	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	sign = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	return (ft_check_long(str, sign, i));
}

int	ft_strncmp(char *s1, char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if (s1[i] != s2[i] || s1[i] == '\0')
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

void	move_to_tope(t_data *data, int index)
{
	t_stack	*current;
	int		pos;
	int		size;

	current = data->a;
	pos = 0;
	size = stack_len(&data->a);
	while (current && current->index != index)
	{
		current = current->next;
		pos++;
	}
	if (!current)
		return ;
	while (data->a->index != index)
	{
		if (pos <= size / 2)
			rotate_a(data);
		else
			rrotate_a(data);
	}
}
