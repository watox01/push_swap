/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsingFunction1.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 17:16:13 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/16 17:19:32 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <limits.h>

int	count_numbers(const char *str)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
			i++;
		if (!str[i])
			break ;
		count++;
		while (str[i] && str[i] != ' ' && (str[i] < 9 || str[i] > 13))
			i++;
	}
	return (count);
}

int	is_valid_int(const char *str)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
			i++;
		if (!str[i])
			break ;
		if (str[i] == '-' || str[i] == '+')
			i++;
		if (!ft_isdigit(str[i]))
			return (0);
		while (ft_isdigit(str[i]))
			i++;
		if (str[i] && str[i] != ' ' && (str[i] < 9 || str[i] > 13))
			return (0);
		count++;
	}
	return (count > 0);
}

int	is_in_int_range(const char *str, int *size)
{
	long	num;
	int		i;
	int		sign;

	*size = count_numbers(str);
	i = 0;
	while (str[i])
	{
		while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
			i++;
		sign = 1;
		if (str[i] == '-' || str[i] == '+')
		{
			if (str[i++] == '-')
				sign = -1;
		}
		num = 0;
		while (ft_isdigit(str[i]))
			num = num * 10 + str[i++] - '0';
		num *= sign;
		if (num < INT_MIN || num > INT_MAX)
			return (0);
	}
	return (1);
}

int	has_duplicates(int *array, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (array[i] == array[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	*str_to_int_array(const char *str, int *size)
{
	int	*array;
	int	i;
	int	j;

	*size = count_numbers(str);
	array = malloc(sizeof(int) * (*size));
	if (!array)
		return (NULL);
	i = 0;
	j = 0;
	while (str[i])
	{
		while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
			i++;
		if (!str[i])
			break ;
		array[j++] = ft_atoi(&str[i]);
		while (str[i] && str[i] != ' ' && (str[i] < 9 || str[i] > 13))
			i++;
	}
	return (array);
}
