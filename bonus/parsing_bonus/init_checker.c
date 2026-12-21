/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_checker.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aziati <aziati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:07:23 by aziati            #+#    #+#             */
/*   Updated: 2026/12/18 15:57:09 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

void	init_chacker(t_checker *checker)
{
	checker->a = NULL;
	checker->b = NULL;
}

void	free_checker(t_checker *checker)
{
	t_stack	*current;
	t_stack	*next;

	current = checker->a;
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
	current = checker->b;
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
	checker->a = NULL;
	checker->b = NULL;
}
