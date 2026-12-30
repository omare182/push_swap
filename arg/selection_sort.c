/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:42:45 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/18 15:57:08 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	selection_sort(t_data *data)
{
	int	i;
	int	size;

	size = stack_len(&data->a);
	if (size <= 1)
		return ;
	if (size == 2)
		return (swap_a(data));
	if (size == 3)
		return (sort_three(data));
	if (size > 3 && size <= 5)
		return (sort_five(data));
	i = 0;
	while (data->a)
	{
		while (data->a->index != i)
			rotate_a(data);
		push_b(data);
		i++;
	}
	while (data->b)
		push_a(data);
}
