/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:08:19 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/14 15:45:12 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int isInIntRange(const char *str) // return 1 if valid, 0 if error
{
	// Implement the logic to check if the number is within INT_MIN and INT_MAX
	// Return 1 if valid, 0 if out of range
}

int hasDuplicates(const char *str) // return 1 if valid, 0 if error
{
	int *tmpArray;
}

int isValidInt(const char *str) // return 1 if valid, 0 if error
{
	int i = 0;

	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;

	if (str[i] == '-' || str[i] == '+')
	{
		i ++;
	}

	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return 0;
		i++;
	}
	return 1;
}

int	parse_args(int argc, char **argv, t_node *args) // return 0 if success, 1 if error
{
	if (!argc || !argv || !args)
		return (1);

	if (argc != 2)
		return (1);

    if (isValidInt(argv[1]) == 0)
        return (1);

    if (isInIntRange(argv[1]) == 0)
        return (1);

    if (hasDuplicates(argv[1]) == 1)
        return (1);
	
	return (0);
}