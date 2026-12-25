/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:31:28 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/18 15:57:10 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_data	data;

	if (ac == 1)
		return (0);
	init_data(&data);
	if (!parse_args(ac, av, &data))
		return (free_data(&data), write(2, "Error\n", 6), 1);
	data.disorder = calcule_desorder(&data.a);
	ranking(&data.a);
	if (data.strategy == SIMPLE && data.disorder > 0)
		selection_sort(&data);
	else if (data.strategy == MEDIUM && data.disorder > 0)
		chunk_based_sorting(&data);
	else if (data.strategy == COMPLEX && data.disorder > 0)
		radix_sort(&data);
	else
		adaptive_data(&data);
	if (data.bench.enabled)
		print_bench(&data);
	free_data(&data);
	return (0);
}
