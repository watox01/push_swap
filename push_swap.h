/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:33:23 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/03 14:28:26 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include "Printf/ft_printf.h"

typedef struct s_args
{
	void			*content;
	struct s_args	*next;
}	t_args;

int		main(int argc, char **argv);
char	**ft_split(char const *s, char c);
char	*ft_strdup(const char *source);

#endif