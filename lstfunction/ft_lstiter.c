/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 17:30:58 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/11 16:46:58 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lstfunction.h"

void	ft_lstiter(t_node *lst, void (*f)(void *))
{
	t_node	*next_elm;

	if (!lst || !f)
		return ;
	next_elm = lst;
	while (next_elm != NULL)
	{
		f(next_elm->value);
		next_elm = next_elm->next;
	}
}
