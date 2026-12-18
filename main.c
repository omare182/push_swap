/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:31:28 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/18 21:10:10 by marvin           ###   ########.fr       */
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
		return (free_data(&data), 1, write(2, "Error\n", 6));
	data.disorder = calcule_desorder(&data.a);
	if (data.disorder == 0)
		return (0);
	ranking(&data.a);
	if (data.strategy == SIMPLE)
		selection_sort(&data);
	else if (data.strategy == MEDIUM)
		chunk_based_sorting(&data);
	else if (data.strategy == COMPLEX)
		radix_sort(&data);
	else
		adaptive_data(&data);
	if (data.bench.enabled)
		print_bench(&data);
	free_data(&data);
	return (0);
}
