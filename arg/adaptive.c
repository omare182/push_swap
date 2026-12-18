/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 21:46:30 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/18 15:57:08 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	adaptive_data(t_data *data)
{
	if (data->disorder > 0.0 && data->disorder < 0.2)
	{
		data->selected = SIMPLE;
		selection_sort(data);
	}
	else if (data->disorder >= 0.2 && data->disorder < 0.5)
	{
		data->selected = MEDIUM;
		chunk_based_sorting(data);
	}
	else if (data->disorder >= 0.5)
	{
		data->selected = COMPLEX;
		radix_sort(data);
	}
}
