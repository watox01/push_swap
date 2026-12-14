/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 17:42:10 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/14 14:32:46 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lstfunction.h"

static void	*node_fail(void *content, t_node **list, void (*del)(void *))
{
	del(content);
	ft_lstclear(list);
	return (NULL);
}

t_node	*ft_lstmap(t_node *lst, void *(*f)(void *), void (*del)(void *))
{
	t_node	*list;
	t_node	*node;
	void	*content;

	if (!lst || !f || !del)
		return (NULL);
	list = NULL;
	while (lst)
	{
		content = f(lst->value);
		if (!content)
		{
			ft_lstclear(&list);
			return (NULL);
		}
		node = ft_lstnew(content);
		if (!node)
			return (node_fail(content, &list, del));
		ft_lstadd_back(&list, node);
		lst = lst->next;
	}
	return (list);
}
