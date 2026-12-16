/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 15:34:40 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/16 17:13:45 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>
# include "Printf/ft_printf.h"

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_ctx
{
	t_node	*a;
	t_node	*b;
	size_t	ops[11];
}	t_ctx;

int			ft_atoi(const char *the_String);
int			ft_isdigit(int character);
int			ft_strcmp(const char *s1, const char *s2);
float		compute_disorder(t_node *a);
int			parse_args(int argc, char **argv, t_node **args);
int			isValidInt(const char *str);
int			isInIntRange(const char *str, int *size);
int			hasDuplicates(int *array, int size);
int			count_numbers(const char *str);
int			*str_to_int_array(const char *str, int *size);
char		**getFlags(int argc, char **argv);
int			checkModeFlags(int argc, char **argv);
int			has_flag(char **flags, const char *name);

void		assign_index(t_node *a);
void		sort_simple(t_ctx *c);
void		sort_medium(t_ctx *c);
void		sort_complex(t_ctx *c);
const char	*sort_adaptive(t_ctx *ctx);
int			medium_sqrt(int n);
int			medium_max_pos(t_node *b);
void		medium_bring_top_b(t_ctx *c, int pos);

void		print_list(t_node *a);
void		print_bench(t_ctx *c, float disorder, const char *strategy);

#endif