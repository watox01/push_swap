/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mwateau <mwateau@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:22:17 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/04 14:13:15 by mwateau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_args **lst_args;
	int	args
	int	i;

	i = 1;
	if (argc == 1)
		write(2, "Error\n", 6);
		return;
	while (argv != i)
	{
		args = ft_lstnew(argv[i]);
		lst_args = ft_lstadd_front (lst_args, args);
		i++;
	}
}
