/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:08:19 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/16 17:39:25 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "lstfunction/lstfunction.h"

int	parse_args(int argc, char **argv, t_node **args)
{
	int	*array;
	int	size;
	int	i;

	if (argc < 2 || !argv || !args)
		return (1);
	if (!check_mode_flags(argc, argv))
		return (1);
	if (!is_valid_int(argv[argc - 1]))
		return (1);
	if (!is_in_int_range(argv[argc - 1], &size))
		return (1);
	array = str_to_int_array(argv[argc - 1], &size);
	if (!array)
		return (1);
	if (!has_duplicates(array, size))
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
