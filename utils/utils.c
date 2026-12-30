/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aziati <aziati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:31:28 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/30 21:57:59 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_strncmp(char *s1, char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if (s1[i] != s2[i] || s1[i] == '\0')
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	return (0);
}

void	move_to_tope(t_data *data, int index)
{
	t_stack	*current;
	int		pos;
	int		size;

	current = data->a;
	pos = 0;
	size = stack_len(&data->a);
	while (current && current->index != index)
	{
		current = current->next;
		pos++;
	}
	if (!current)
		return ;
	while (data->a->index != index)
	{
		if (pos <= size / 2)
			rotate_a(data);
		else
			rrotate_a(data);
	}
}
