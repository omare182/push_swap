/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 21:46:30 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/18 15:57:08 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	max_bit_index(t_stack **a)
{
	t_stack	*n;
	int		m;
	int		i;

	i = 0;
	n = *a;
	m = 0;
	while (n)
	{
		if (m < n->index)
			m = n->index;
		n = n->next;
	}
	while (m >> i != 0)
		i++;
	return (i);
}

static void	radix(t_data *data, int n)
{
	int	bit;
	int	i;
	int	bit_max;

	bit_max = max_bit_index(&data->a);
	i = 0;
	bit = 0;
	while (i < n && bit < bit_max)
	{
		if ((data->a->index >> bit & 1) == 0)
			push_b(data);
		else
			rotate_a(data);
		if (i + 1 == n)
		{
			while (data->b)
				push_a(data);
			bit++;
			i = -1;
		}
		i++;
	}
}

void	radix_sort(t_data *data)
{
	int	size;

	size = stack_len(&data->a);
	if (size == 3)
		sort_three(data);
	else if (size == 5)
		sort_five(data);
	else
		radix(data, size);
}
