/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:23:49 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/16 17:21:49 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

static void	rotate_stack(t_node **stack)
{
	t_node	*tmp;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	tmp = *stack;
	*stack = (*stack)->next;
	tmp->next = NULL;
	ft_lstadd_back(stack, tmp);
}

void	ra(t_ctx *ctx)
{
	rotate_stack(&ctx->a);
	ctx->ops[OP_RA]++;
	ft_printf("ra\n");
}

void	rb(t_ctx *ctx)
{
	rotate_stack(&ctx->b);
	ctx->ops[OP_RB]++;
	ft_printf("rb\n");
}

void	rr(t_ctx *ctx)
{
	rotate_stack(&ctx->a);
	rotate_stack(&ctx->b);
	ctx->ops[OP_RR]++;
	ft_printf("rr\n");
}
