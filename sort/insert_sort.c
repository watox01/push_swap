/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   insert_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 15:16:11 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/16 17:23:02 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../StackFunction/stack.h"

static int	min_pos(t_node *a)
{
	int	pos;
	int	best_pos;
	int	best;

	pos = 0;
	best_pos = 0;
	best = a->index;
	while (a)
	{
		if (a->index < best)
		{
			best = a->index;
			best_pos = pos;
		}
		pos++;
		a = a->next;
	}
	return (best_pos);
}

static void	bring_min_top(t_ctx *ctx)
{
	int	pos;
	int	size;

	pos = min_pos(ctx->a);
	size = ft_lstsize(ctx->a);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			ra(ctx);
	}
	else
	{
		while (pos++ < size)
			rra(ctx);
	}
}

void	sort_three(t_ctx *ctx)
{
	int	a;
	int	b;
	int	c;

	a = ctx->a->index;
	b = ctx->a->next->index;
	c = ctx->a->next->next->index;
	if (a > b && b < c && a < c)
		sa(ctx);
	else if (a > b && b > c)
	{
		sa(ctx);
		rra(ctx);
	}
	else if (a > b)
		ra(ctx);
	else if (b > c && a < c)
	{
		sa(ctx);
		ra(ctx);
	}
	else if (b > c)
		rra(ctx);
}

void	sort_simple(t_ctx *ctx)
{
	int	size;

	size = ft_lstsize(ctx->a);
	if (size < 2)
		return ;
	if (size == 2)
	{
		if (ctx->a->index > ctx->a->next->index)
			sa(ctx);
		return ;
	}
	while (ft_lstsize(ctx->a) > 3)
	{
		bring_min_top(ctx);
		pb(ctx);
	}
	sort_three(ctx);
	while (ctx->b)
		pa(ctx);
}
