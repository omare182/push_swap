/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_2.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aziati <aziati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 17:50:17 by aziati            #+#    #+#             */
/*   Updated: 2026/12/18 15:57:10 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sort_five(t_data *data)
{
	int	size;
	int	index;

	size = stack_len(&data->a);
	index = 0;
	while (size > 3)
	{
		move_to_tope(data, index);
		push_b(data);
		index++;
		size--;
	}
	sort_three(data);
	while (data->b)
		push_a(data);
}
