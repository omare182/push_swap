/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   excute_instruction.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aziati <aziati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:07:23 by aziati            #+#    #+#             */
/*   Updated: 2026/12/18 15:57:09 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

static int	execute_reverse(char *line, t_checker *checker)
{
	if (ft_strncmp(line, "rra\n", 5) == 0)
		rrotate_a_bonus(checker);
	else if (ft_strncmp(line, "rrb\n", 5) == 0)
		rrotate_b_bonus(checker);
	else if (ft_strncmp(line, "rrr\n", 5) == 0)
		rrotate_ab_bonus(checker);
	else
		return (0);
	return (1);
}

int	excute_instruction(char *line, t_checker *checker)
{
	if (ft_strncmp(line, "pa\n", 4) == 0)
		push_a_bonus(checker);
	else if (ft_strncmp(line, "pb\n", 4) == 0)
		push_b_bonus(checker);
	else if (ft_strncmp(line, "sa\n", 4) == 0)
		swap_a_bonus(checker);
	else if (ft_strncmp(line, "sb\n", 4) == 0)
		swap_b_bonus(checker);
	else if (ft_strncmp(line, "ss\n", 4) == 0)
		swap_ab_bonus(checker);
	else if (ft_strncmp(line, "ra\n", 4) == 0)
		rotate_a_bonus(checker);
	else if (ft_strncmp(line, "rb\n", 4) == 0)
		rotate_b_bonus(checker);
	else if (ft_strncmp(line, "rr\n", 4) == 0)
		rotate_ab_bonus(checker);
	else
		return (execute_reverse(line, checker));
	return (1);
}
