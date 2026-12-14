/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:22:17 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/14 17:33:01 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "lstfunction/lstfunction.h"

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:22:17 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/14 17:15:00 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "lstfunction/lstfunction.h"

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "lstfunction/lstfunction.h"


/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "lstfunction/lstfunction.h"

int	main(int argc, char **argv)
{
	t_node	*lst_args;
	t_node	*tmp;

	lst_args = NULL;
	if (argc == 1)
		return (0);
	if (parse_args(argc, argv, &lst_args))
		return (ft_printf("Error\n"), 1);
	ft_printf("Arguments valid!\n");
	tmp = lst_args;
	while (tmp)
	{
		ft_printf("Value: %d\n", tmp->value);
		tmp = tmp->next;
	}
	ft_printf("Size: %d\n", (int)ft_lstsize(lst_args));
	ft_lstclear(&lst_args);
	return (0);
}
