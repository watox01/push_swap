/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:31:12 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/16 17:21:45 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

static void	reverse_rotate_stack(t_node **stack)
{
	t_node	*prev;
	t_node	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	prev = *stack;
	while (prev->next->next)
		prev = prev->next;
	last = prev->next;
	prev->next = NULL;
	ft_lstadd_front(stack, last);
}

void	rra(t_ctx *ctx)
{
	reverse_rotate_stack(&ctx->a);
	ctx->ops[OP_RRA]++;
	ft_printf("rra\n");
}

void	rrb(t_ctx *ctx)
{
	reverse_rotate_stack(&ctx->b);
	ctx->ops[OP_RRB]++;
	ft_printf("rrb\n");
}

void	rrr(t_ctx *ctx)
{
	reverse_rotate_stack(&ctx->a);
	reverse_rotate_stack(&ctx->b);
	ctx->ops[OP_RRR]++;
	ft_printf("rrr\n");
}
