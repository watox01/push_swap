/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mwateau <mwateau@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:14:48 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/03 14:02:50 by mwateau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	countword(char const *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

static size_t	wordlen(char const *s, size_t i, char c)
{
	size_t	len;

	len = 0;
	while (s[i] && s[i] != c)
	{
		len++;
		i++;
	}
	return (len);
}

static char	*copyword(char const *s, char c, size_t i)
{
	size_t	len;
	size_t	j;
	char	*copy;

	len = wordlen(s, i, c);
	copy = malloc((len + 1) * sizeof(char));
	if (!copy)
		return (NULL);
	j = 0;
	while (j < len)
	{
		copy[j] = s[i + j];
		j++;
	}
	copy[j] = '\0';
	return (copy);
}

static char	**freewords(char **str, size_t count)
{
	while (count > 0)
	{
		count--;
		free(str[count]);
	}
	free(str);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	j;
	char	**str;

	if (!s)
		return (NULL);
	str = ft_calloc((countword(s, c) + 1), sizeof(char *));
	if (!str)
		return (NULL);
	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			str[j] = copyword(s, c, i);
			if (!str[j])
				return (freewords(str, j));
			i += wordlen(s, i, c);
			j++;
		}
	}
	return (str);
}