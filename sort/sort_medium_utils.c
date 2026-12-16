/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium_utils.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 15:40:35 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/16 17:23:28 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../StackFunction/stack.h"

int	medium_sqrt(int n)
{
	int	r;

	r = 0;
	while ((r + 1) * (r + 1) <= n)
		r++;
	return (r);
}

int	medium_max_pos(t_node *b)
{
	int	pos;
	int	best_pos;
	int	best;

	pos = 0;
	best_pos = 0;
	best = b->index;
	while (b)
	{
		if (b->index > best)
		{
			best = b->index;
			best_pos = pos;
		}
		pos++;
		b = b->next;
	}
	return (best_pos);
}

void	medium_bring_top_b(t_ctx *c, int pos)
{
	int	size;

	size = (int)ft_lstsize(c->b);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			rb(c);
	}
	else
	{
		while (pos++ < size)
			rrb(c);
	}
}
