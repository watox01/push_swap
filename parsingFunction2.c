/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsingFunction2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 17:49:43 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/16 17:20:13 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

static int	count_flags(int argc, char **argv)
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

char	**get_flags(int argc, char **argv)
{
	char	**flags;
	int		i;
	int		j;

	flags = malloc(sizeof(char *) * (count_flags(argc, argv) + 1));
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

int	check_mode_flags(int argc, char **argv)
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

int	has_flag(char **flags, const char *name)
{
	int	i;

	i = 0;
	while (flags && flags[i])
	{
		if (ft_strcmp(flags[i], name) == 0)
			return (1);
		i++;
	}
	return (0);
}
