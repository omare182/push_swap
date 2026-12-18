/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_ab.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:42:45 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/18 15:57:08 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	reverse_rotate(t_stack **stack)
{
	t_stack	*last;
	t_stack	*before_last;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	before_last = *stack;
	while (before_last->next->next)
		before_last = before_last->next;
	last = before_last->next;
	before_last->next = NULL;
	last->next = *stack;
	*stack = last;
	return (1);
}

void	rrotate_a(t_data *data)
{
	if (reverse_rotate(&data->a))
	{
		write(1, "rra\n", 4);
		data->bench.rra++;
		data->bench.total++;
	}
}

void	rrotate_b(t_data *data)
{
	if (reverse_rotate(&data->b))
	{
		write(1, "rrb\n", 4);
		data->bench.rrb++;
		data->bench.total++;
	}
}

void	rrotate_ab(t_data *data)
{
	int	a;
	int	b;

	a = reverse_rotate(&data->a);
	b = reverse_rotate(&data->b);
	if (a || b)
	{
		write(1, "rrr\n", 4);
		data->bench.rrr++;
		data->bench.total++;
	}
}
