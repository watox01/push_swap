/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:22:17 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/14 14:35:10 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "lstfunction/lstfunction.h"

int	main(int argc, char **argv)
{
	t_node	*lst_args;
	t_node	*node;
	int		i;

	lst_args = NULL;
	if (argc == 1)
		return (0);
	i = 1;
	while (i < argc)
	{
		node = ft_lstnew(ft_atoi(argv[i]));
		if (!node)
		{
			ft_lstclear(&lst_args);
			return (1);
		}
		ft_lstadd_back(&lst_args, node);
		i++;
	}
	t_node	*tmp = lst_args;

	// while (tmp)
	// {
	// 	ft_printf("%d ", tmp->value);
	// 	tmp = tmp->next;
	// }
	// ft_printf("\nsize = %d\n", (int)ft_lstsize(lst_args));
	// ft_printf("disorder = %d / 1000\n", (int)(compute_disorder(lst_args) * 1000));
	
	ft_lstclear(&lst_args);
	return (0);
}
