/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lstfunction.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:02:53 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/14 17:29:28 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LSTFUNCTION_H
# define LSTFUNCTION_H

# include <stddef.h>
# include <stdlib.h>
# include "../push_swap.h"

t_node	*ft_lstnew(int value);
t_node	*ft_lstlast(t_node *lst);
size_t	ft_lstsize(t_node *lst);
void	ft_lstadd_front(t_node **lst, t_node *new);
void	ft_lstadd_back(t_node **lst, t_node *new);
void	ft_lstdelone(t_node *lst);
void	ft_lstiter(t_node *lst, void (*f)(void *));
void	ft_lstclear(t_node **lst);

#endif