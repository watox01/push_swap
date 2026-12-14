/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsingFunction2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 17:49:43 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/14 18:25:39 by tboutill         ###   ########.fr       */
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

int	checkModeFlags(int argc, char **argv)
{
	int	i;
	int	mode;
	int	bench;

	i = 1;
	mode = 0;
	bench = 0;
	while (i < argc - 1)
	{
		if (!ft_strcmp(argv[i], "--simple")
			|| !ft_strcmp(argv[i], "--medium")
			|| !ft_strcmp(argv[i], "--complex")
			|| !ft_strcmp(argv[i], "--adaptative"))
			mode++;
		else if (!ft_strcmp(argv[i], "--bench"))
			bench++;
		else
			return (0);
		if (mode > 1 || bench > 1)
			return (0);
		i++;
	}
	return (1);
}