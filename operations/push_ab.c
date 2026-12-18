/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_ab.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:42:45 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/18 15:58:18 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	push_stack(t_stack **dst, t_stack **src)
{
	t_stack	*temp;

	if (!dst || !src || !*src)
		return (0);
	temp = *src;
	*src = (*src)->next;
	temp->next = *dst;
	*dst = temp;
	return (1);
}

void	push_a(t_data *data)
{
	if (push_stack(&data->a, &data->b))
	{
		write(1, "pa\n", 3);
		data->bench.pa++;
		data->bench.total++;
	}
}

void	push_b(t_data *data)
{
	if (push_stack(&data->b, &data->a))
	{
		write(1, "pb\n", 3);
		data->bench.pb++;
		data->bench.total++;
	}
}
