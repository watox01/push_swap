/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 19:15:04 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/14 14:03:41 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lstfunction.h"

size_t	ft_lstsize(t_node *lst)
{
	size_t	count;

	count = 0;
	while (lst)
	{
		count++;
		lst = lst->next;
	}
	return (count);
}

