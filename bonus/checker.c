/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:51:55 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/18 15:57:08 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	main(int ac, char **av)
{
	t_checker	data;

	if (ac == 1)
		return (0);
	init_chacker(&data);
	if (!parse_checker_args(ac, av, &data) || !read_instruction(&data))
	{
		free_checker(&data);
		write(2, "Error\n", 6);
		return (1);
	}
	check_result(&data);
	free_checker(&data);
	return (0);
}
