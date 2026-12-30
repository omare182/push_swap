/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_instruction_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aziati <aziati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:07:23 by aziati            #+#    #+#             */
/*   Updated: 2026/12/18 15:57:09 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

int	read_instruction(t_checker *checker)
{
	char	*line;

	line = get_next_line(0);
	while (line)
	{
		if (!excute_instruction(line, checker))
		{
			free(line);
			get_next_line(-1);
			free_checker(checker);
			return (0);
		}
		free(line);
		line = get_next_line(0);
	}
	return (1);
}
