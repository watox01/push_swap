/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:08:19 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/14 17:59:59 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "lstfunction/lstfunction.h"

int	parse_args(int argc, char **argv, t_node **args)
{
	int		*array;
	int		size;
	int		i;
	char	**flags;

	if (argc < 2 || !argv || !args)
		return (1);
	flags = getFlags(argc, argv);
	if (!flags)
		return (1);
	i = 0;
	while (flags[i])
	{
		ft_printf("Flag[%d]: %s\n", i, flags[i]);
		i++;
	}
	free(flags);
	if (!isValidInt(argv[argc - 1]))
		return (1);
	if (!isInIntRange(argv[argc - 1], &size))
		return (1);
	array = str_to_int_array(argv[argc - 1], &size);
	if (!array)
		return (1);
	if (!hasDuplicates(array, size))
		return (free(array), 1);
	i = 0;
	while (i < size)
	{
		ft_lstadd_back(args, ft_lstnew(array[i]));
		i++;
	}
	free(array);
	return (0);
}
