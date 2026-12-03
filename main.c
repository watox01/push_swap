/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mwateau <mwateau@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:22:17 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/03 15:40:10 by mwateau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_args args;
	int	i;

	i = 1;
	if (argc == 1)
		write(2, "Error\n", 6);
	while (argv != i)
	{
		args
	}
}

static char **get_args(int argc, char **argv)
{
    char **args;
    int i;

	i = 1;
    if (argc == 2)
        return (ft_split(argv[1], ' '));
    args = malloc(sizeof(char **));
    if (!args)
        return (NULL);
    while (i < argc)
    {
        args[i - 1] = ft_strdup(argv[i]);
        i++;
    }
    args[argc - 1] = NULL;
    return (args);
}