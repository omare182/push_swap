/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_number_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aziati <aziati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:54:41 by aziati            #+#    #+#             */
/*   Updated: 2026/12/18 15:57:09 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

int	is_valid_number(char *str)
{
	int	i;

	i = 0;
	if (!str || !str[0])
		return (0);
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

static int	check_value(long n, int digit, int sign)
{
	if (sign < 0 && n < (INT_MIN + digit) / 10)
		return (0);
	if (sign > 0 && n > (INT_MAX - digit) / 10)
		return (0);
	return (1);
}

int	convert_number(char *str, int *result)
{
	int		i;
	int		sign;
	int		digit;
	long	res;

	i = 0;
	sign = 1;
	res = 0;
	if (!str || !result || !is_valid_number(str))
		return (0);
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i++] == '-')
			sign = -1;
	}
	while (str[i])
	{
		digit = str[i++] - '0';
		if (!check_value(res, digit, sign))
			return (0);
		res = res * 10 + sign * digit;
	}
	*result = (int)res;
	return (1);
}

int	has_duplicate(t_stack **a, int value)
{
	t_stack	*temp;

	if (!a || !*a)
		return (0);
	temp = *a;
	while (temp)
	{
		if (temp->value == value)
			return (1);
		temp = temp->next;
	}
	return (0);
}

int	parse_number(char *str, t_checker *checker)
{
	int		result;
	t_stack	*new;

	if (!convert_number(str, &result))
		return (0);
	if (has_duplicate(&checker->a, result))
		return (0);
	new = ft_newlist(result);
	if (!new)
		return (0);
	ft_lstadd_back(&checker->a, new);
	return (1);
}
