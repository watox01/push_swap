/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mwateau <mwateau@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:22:17 by mwateau           #+#    #+#             */
/*   Updated: 2026/11/30 15:50:57 by mwateau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	if (argc == 1)
		write(2, "Error\n", 6);
	(void) argv;
	get_args(argc, argv)
}

static char **get_args(int argc, char **argv)
{
    char **args;
    int i;

	i = 1;
    if (argc == 2)
        return (ft_split(argv[1], ' '));
    args = malloc(sizeof(char *) * argc);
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