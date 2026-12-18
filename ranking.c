/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ranking.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:59:38 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/18 15:57:10 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ranking(t_stack **a)
{
	t_stack	*current;
	t_stack	*temp;
	int		rank;

	if (!a || !*a)
		return ;
	current = *a;
	while (current)
	{
		rank = -1;
		temp = *a;
		while (temp)
		{
			if (temp->value <= current->value)
				rank++;
			temp = temp->next;
		}
		current->index = rank;
		current = current->next;
	}
}
