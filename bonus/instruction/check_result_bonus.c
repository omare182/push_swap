/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_result_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aziati <aziati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:07:23 by aziati            #+#    #+#             */
/*   Updated: 2026/12/18 15:57:09 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

void	check_result(t_checker *checker)
{
	if (is_sorted(checker->a) && checker->b == NULL)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
}
