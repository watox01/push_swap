/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 15:55:39 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/16 17:21:55 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

static void	swap_stack(t_node *stack)
{
	int	tmp;

	if (!stack || !stack->next)
		return ;
	tmp = stack->value;
	stack->value = stack->next->value;
	stack->next->value = tmp;
}

void	sa(t_ctx *ctx)
{
	swap_stack(ctx->a);
	ctx->ops[OP_SA]++;
	ft_printf("sa\n");
}

void	sb(t_ctx *ctx)
{
	swap_stack(ctx->b);
	ctx->ops[OP_SB]++;
	ft_printf("sb\n");
}

void	ss(t_ctx *ctx)
{
	swap_stack(ctx->a);
	swap_stack(ctx->b);
	ctx->ops[OP_SS]++;
	ft_printf("ss\n");
}
