/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_based.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omel-kas <omel-kas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 15:55:30 by omel-kas          #+#    #+#             */
/*   Updated: 2026/12/18 15:57:08 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	ft_sqrt(int size)
{
	int	i;

	i = 0;
	while (i * i < size)
		i++;
	return (i);
}

static void	ft_push_b_chunk(t_data *data, int chunk)
{
	int	i;
	int	limit;

	i = 0;
	limit = chunk;
	while (data->a)
	{
		if (data->a->index < limit)
		{
			push_b(data);
			i++;
			if (i == limit)
				limit += chunk;
		}
		else
			rotate_a(data);
	}
}

static int	ft_search_position(t_stack **b, int index)
{
	t_stack	*n;
	int		i;

	i = 0;
	n = *b;
	while (n)
	{
		if (n->index == index)
			return (i);
		i++;
		n = n->next;
	}
	return (-1);
}

static void	ft_push_a_chunk(t_data *data, int size)
{
	int	i;
	int	position;

	i = size - 1;
	while (data->b)
	{
		position = ft_search_position(&data->b, i);
		if (position == -1)
			return ;
		if (position == 0)
		{
			push_a(data);
			i--;
			size--;
		}
		else if (position <= size / 2)
			rotate_b(data);
		else
			rrotate_b(data);
	}
}

void	chunk_based_sorting(t_data *data)
{
	int	chunk;
	int	size;

	size = stack_size_max(data);
	if (size <= 1)
		return ;
	else if (size == 3)
		return (sort_three(data));
	else if (size > 3 && size <= 5)
		return (sort_five(data));
	chunk = ft_sqrt(size);
	ft_push_b_chunk(data, chunk);
	ft_push_a_chunk(data, size);
}
