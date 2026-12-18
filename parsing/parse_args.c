/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aziati <aziati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:54:41 by aziati            #+#    #+#             */
/*   Updated: 2026/12/18 15:57:10 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	parse_args(int ac, char **av, t_data *data)
{
	int	i;
	int	seen;

	i = 1;
	seen = 0;
	while (i < ac)
	{
		if (!parse_argument(av[i], data, &seen))
			return (0);
		i++;
	}
	return (1);
}
