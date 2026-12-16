/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 13:27:09 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/16 17:18:27 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_atoi(const char *the_String)
{
	int	i;
	int	n;
	int	sign;

	i = 0;
	n = 0;
	sign = 1;
	while (the_String[i] == ' '
		|| (the_String[i] >= '\t' && the_String[i] <= '\r'))
		i++;
	if (the_String[i] == '-' || the_String[i] == '+')
	{
		if (the_String[i] == '-')
			sign = -1;
		i++;
	}
	while (the_String[i] >= '0' && the_String[i] <= '9')
	{
		n = n * 10 + (the_String[i] - '0') * sign;
		i++;
	}
	return (n);
}
