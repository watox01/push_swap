/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsingFunction2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 17:49:43 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/14 18:00:21 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

static int	countFlags(int argc, char **argv)
{
	int	i;
	int	count;

	i = 1;
	count = 0;
	while (i < argc)
	{
		if (argv[i][0] == '-')
			count++;
		i++;
	}
	return (count);
}

char	**getFlags(int argc, char **argv)
{
	char	**flags;
	int		i;
	int		j;

	flags = malloc(sizeof(char *) * (countFlags(argc, argv) + 1));
	if (!flags)
		return (NULL);
	i = 1;
	j = 0;
	while (i < argc)
	{
		if (argv[i][0] == '-')
		{
			flags[j] = argv[i];
			j++;
		}
		i++;
	}
	flags[j] = NULL;
	return (flags);
}