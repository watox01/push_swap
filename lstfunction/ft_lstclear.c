/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 17:22:25 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/14 14:05:11 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lstfunction.h"

void	ft_lstclear(t_node **lst)
{
	t_node	*next;

	if (!lst)
		return ;
	while (*lst)
	{
		next = (*lst)->next;
		ft_lstdelone(*lst);
		*lst = next;
	}
}
