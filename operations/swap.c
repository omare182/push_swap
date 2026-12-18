/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:42:45 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/18 15:57:08 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	swap_stack(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
	return (1);
}

void	swap_a(t_data *data)
{
	if (!data)
		return ;
	if (swap_stack(&data->a))
	{
		write(1, "sa\n", 3);
		data->bench.sa++;
		data->bench.total++;
	}
}

void	swap_b(t_data *data)
{
	if (!data)
		return ;
	if (swap_stack(&data->b))
	{
		write(1, "sb\n", 3);
		data->bench.sb++;
		data->bench.total++;
	}
}

void	swap_ab(t_data *data)
{
	int	a;
	int	b;

	if (!data)
		return ;
	a = swap_stack(&data->a);
	b = swap_stack(&data->b);
	if (a || b)
	{
		write(1, "ss\n", 3);
		data->bench.ss++;
		data->bench.total++;
	}
}
