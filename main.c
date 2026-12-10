/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mwateau <mwateau@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:22:17 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/04 14:17:43 by mwateau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_node	*lst_args;
	t_node	*node;
	int		i;

	lst_args = NULL;
	if (argc == 1)
		return (0);
	i = 1;
	while (argv[i])
	{
		node = ft_lstnew(ft_atoi(argv[i]));
		if (!node)
			return (1);   // + libérer la liste
		ft_lstadd_back(&lst_args, node);
		i++;
	}
	return (0);
}
