/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aziati <aziati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:49:50 by aziati            #+#    #+#             */
/*   Updated: 2026/12/17 11:38:29 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i])
		i++;
	return (i);
}

char	*ft_strjoin(char *s1, char *s2)
{
	size_t	size_s1;
	size_t	size_s2;
	char	*results;
	size_t	i;

	size_s1 = ft_strlen(s1);
	size_s2 = ft_strlen(s2);
	results = malloc(size_s1 + size_s2 + 1);
	if (!results)
		return (free(s1), results);
	i = -1;
	while (++i < size_s1)
		results[i] = s1[i];
	i = 0;
	while (i < size_s2)
	{
		results[i + size_s1] = s2[i];
		i++;
	}
	results[i + size_s1] = '\0';
	return (free(s1), results);
}
