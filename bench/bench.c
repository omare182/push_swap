/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aziati <aziati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:14:54 by aziati            #+#    #+#             */
/*   Updated: 2026/12/18 15:57:08 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	print_strategy(t_data *data)
{
	if (data->strategy == SIMPLE)
		ft_printf(2, "[bench] strategy: Simple / O(n^2)\n");
	else if (data->strategy == MEDIUM)
		ft_printf(2, "[bench] strategy: Medium / O(n√n)\n");
	else if (data->strategy == COMPLEX)
		ft_printf(2, "[bench] strategy: Complex / O(n log n)\n");
	else if (data->strategy == ADAPTIVE)
	{
		if (data->selected == SIMPLE)
			ft_printf(2, "[bench] strategy: Adaptive / O(n^2)\n");
		else if (data->selected == MEDIUM)
			ft_printf(2, "[bench] strategy: Adaptive / O(n√n)\n");
		else if (data->selected == COMPLEX)
			ft_printf(2, "[bench] strategy: Adaptive / O(n log n)\n");
	}
}

void	print_bench(t_data *data)
{
	ft_printf(2, "[bench] disorder: %f%%\n", data->disorder * 100);
	print_strategy(data);
	ft_printf(2, "[bench] total_ops: %d\n", data->bench.total);
	ft_printf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n", data->bench.sa,
		data->bench.sb, data->bench.ss, data->bench.pa, data->bench.pb);
	ft_printf(2, "[bench] ra: %d rb: %d rr: %d ", data->bench.ra,
		data->bench.rb, data->bench.rr);
	ft_printf(2, "rra: %d rrb: %d rrr: %d\n", data->bench.rra, data->bench.rrb,
		data->bench.rrr);
}
