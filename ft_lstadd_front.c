/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mwateau <mwateau@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:52:41 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/03 15:54:11 by mwateau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_args **ft_lstadd_front(t_args **lst, t_args *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
	return (lst);
}