/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 15:40:20 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/16 17:23:21 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../StackFunction/stack.h"

static void	push_chunks(t_ctx *c, int size)
{
	int	pushed;

	pushed = 0;
	while (c->a)
	{
		if (c->a->index < pushed + size)
		{
			pb(c);
			if (c->b->index < pushed)
				rb(c);
			pushed++;
		}
		else
			ra(c);
	}
}

static void	pull_back(t_ctx *c)
{
	while (c->b)
	{
		medium_bring_top_b(c, medium_max_pos(c->b));
		pa(c);
	}
}

void	sort_medium(t_ctx *c)
{
	int	n;

	n = (int)ft_lstsize(c->a);
	if (n < 2)
		return ;
	assign_index(c->a);
	push_chunks(c, 2 * medium_sqrt(n));
	pull_back(c);
}
