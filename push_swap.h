/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:02:30 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/14 18:25:58 by tboutill         ###   ########.fr       */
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

int		ft_atoi(const char *the_String);
int		ft_isdigit( int character );
int		ft_strcmp(const char *s1, const char *s2);
float	compute_disorder(t_node *a);
int		parse_args(int argc, char **argv, t_node **args);
int		isValidInt(const char *str);
int		isInIntRange(const char *str, int *size);
int		hasDuplicates(int *array, int size);
int		count_numbers(const char *str);
int		*str_to_int_array(const char *str, int *size);
char	**getFlags(int argc, char **argv);
int		checkModeFlags(int argc, char **argv);
int		parse_args(int argc, char **argv, t_node **args);

#endif