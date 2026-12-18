/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_checker_argument_bonus.c                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aziati <aziati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 22:37:04 by aziati            #+#    #+#             */
/*   Updated: 2026/12/18 15:57:09 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

int	parse_checker_argument(char *arg, t_checker *checker)
{
	char	**spl;
	int		i;

	spl = ft_split(arg, ' ');
	if (!spl || spl[0] == NULL)
		return (free(spl), (0));
	i = 0;
	while (spl[i])
	{
		if (!parse_number(spl[i], checker))
		{
			ft_free_fun(spl);
			return (0);
		}
		i++;
	}
	ft_free_fun(spl);
	return (1);
}
