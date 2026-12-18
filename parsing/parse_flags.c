/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aziati <aziati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:54:41 by aziati            #+#    #+#             */
/*   Updated: 2026/12/18 15:57:10 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	set_strategy(char *str, t_data *data, int *seen)
{
	t_strategy	strategy;

	if (ft_strncmp(str, "--simple", 9) == 0)
		strategy = SIMPLE;
	else if (ft_strncmp(str, "--medium", 9) == 0)
		strategy = MEDIUM;
	else if (ft_strncmp(str, "--complex", 10) == 0)
		strategy = COMPLEX;
	else if (ft_strncmp(str, "--adaptive", 11) == 0)
		strategy = ADAPTIVE;
	else
		return (0);
	if (!*seen || data->strategy != ADAPTIVE)
		data->strategy = strategy;
	*seen = 1;
	return (1);
}

int	parse_flag(char *str, t_data *data, int *seen)
{
	if (!str || !data || !seen)
		return (0);
	if (ft_strncmp(str, "--bench", 8) == 0)
	{
		if (data->bench.enabled)
			return (0);
		data->bench.enabled = 1;
		return (1);
	}
	return (set_strategy(str, data, seen));
}
