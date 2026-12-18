/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_ab.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:42:45 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/18 15:57:08 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	rotate(t_stack **stack)
{
	t_stack	*first;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	first = *stack;
	*stack = (*stack)->next;
	last = *stack;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
	return (1);
}

void	rotate_a(t_data *data)
{
	if (rotate(&data->a))
	{
		write(1, "ra\n", 3);
		data->bench.ra++;
		data->bench.total++;
	}
}

void	rotate_b(t_data *data)
{
	if (rotate(&data->b))
	{
		write(1, "rb\n", 3);
		data->bench.rb++;
		data->bench.total++;
	}
}

void	rotate_ab(t_data *data)
{
	int	a;
	int	b;

	a = rotate(&data->a);
	b = rotate(&data->b);
	if (a || b)
	{
		write(1, "rr\n", 3);
		data->bench.rr++;
		data->bench.total++;
	}
}
