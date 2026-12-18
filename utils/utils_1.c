/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_1.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aziati <aziati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 12:50:28 by aziati            #+#    #+#             */
/*   Updated: 2026/12/18 15:57:10 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

size_t	ft_strlen(char const *s)
{
	size_t	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
		i++;
	return (i);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	s_len;
	size_t	i;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		len = 0;
	else if (len > s_len - start)
		len = s_len - start;
	sub = malloc(sizeof(char) * (len + 1));
	if (!sub)
		return (NULL);
	i = 0;
	while (i < len)
	{
		sub[i] = s[start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}

int	stack_size_max(t_data *data)
{
	int		size;
	t_stack	*n;

	n = data->a;
	size = 0;
	while (n)
	{
		size++;
		n = n->next;
	}
	return (size);
}

void	sort_three(t_data *data)
{
	int	first;
	int	second;
	int	third;

	first = data->a->index;
	second = data->a->next->index;
	third = data->a->next->next->index;
	if (first > second && first > third)
		rotate_a(data);
	else if (second > first && second > third)
		rrotate_a(data);
	if (data->a->index > data->a->next->index)
		swap_a(data);
}
