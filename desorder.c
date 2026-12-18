/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   desorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aziati <aziati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:44:33 by aziati            #+#    #+#             */
/*   Updated: 2026/12/18 15:57:10 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	calcule_desorder(t_stack **stack)
{
	t_stack	*current;
	t_stack	*next;
	double	inversion;
	double	total_pairs;

	if (!stack || !*stack)
		return (0.0);
	inversion = 0;
	total_pairs = 0;
	current = *stack;
	while (current)
	{
		next = current->next;
		while (next)
		{
			total_pairs++;
			if (current->value > next->value)
				inversion++;
			next = next->next;
		}
		current = current->next;
	}
	if (total_pairs == 0)
		return (0.0);
	return (inversion / total_pairs);
}
