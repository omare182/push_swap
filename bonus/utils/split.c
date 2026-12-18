/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aziati <aziati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 11:01:06 by aziati            #+#    #+#             */
/*   Updated: 2026/12/18 15:57:10 by aziati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../checker_bonus.h"

static int	ft_count_words(char *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
			count++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (count);
}

static int	ft_end(char *s, char c, int i)
{
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

void	ft_free_fun(char **p)
{
	size_t	i;

	i = 0;
	while (p[i])
	{
		free(p[i]);
		i++;
	}
	free(p);
}

char	**ft_split(char *s, char c)
{
	char	**p;
	int		end;
	int		i;
	int		pos;

	if (!s)
		return (NULL);
	p = malloc(((ft_count_words(s, c) + 1) * sizeof(char *)));
	if (!p)
		return (NULL);
	i = 0;
	pos = 0;
	while (i < ft_count_words(s, c))
	{
		while (s[pos] && s[pos] == c)
			pos++;
		end = ft_end(s, c, pos) - pos;
		p[i] = ft_substr(s, pos, end);
		if (!p[i])
			return (ft_free_fun(p), (NULL));
		pos += end;
		i++;
	}
	p[i] = NULL;
	return (p);
}
