/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:02:30 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/14 14:55:35 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>
# include "Printf/ft_printf.h"

typedef struct s_node
{
	int		value;
	struct s_node	*next;
}	t_node;

typedef struct s_ctx
{
	t_node	*a;
	t_node	*b;
	size_t	ops[11];
}	t_ctx;

//int		parse_args(int argc, char **argv, t_node *args);
int		ft_atoi(const char *the_String);
int		ft_isdigit( int character );
float	compute_disorder(t_node *a);

#endif