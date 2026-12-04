/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:09:45 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/04 14:16:22 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*ft_lstnew(void *content)
{
	t_node	*new_lst;

	new_lst = malloc(sizeof(t_node));
	if (new_lst == NULL)
		return (NULL);
	new_lst->value = content;
	new_lst->next = NULL;
	return (new_lst);
}