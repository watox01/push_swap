/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:33:23 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/04 14:12:54 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include "Printf/ft_printf.h"

typedef struct s_node
{
	int				value;
	struct s_node	*next;
}	t_node;

typedef struct s_ctx
{
	t_node	*a;
	t_node	*b;
	size_t	ops[11];
}	t_ctx;

int		main(int argc, char **argv);
char	**ft_split(char const *s, char c);
char	*ft_strdup(const char *source);
t_args	*ft_lstnew(void *content);
t_args	**ft_lstadd_front(t_args **lst, t_args *new)

#endif