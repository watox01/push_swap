/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mwateau <mwateau@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:12:02 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/15 15:22:01 by mwateau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack.h"

static void	push_stack(t_node **src, t_node **dst)
{
	t_node	*tmp;

	if (!src || !*src)
		return ;
	tmp = *src;
	*src = (*src)->next;
	tmp->next = NULL;
	ft_lstadd_front(dst, tmp);
}

void	pa(t_ctx *ctx)
{
	push_stack(&ctx->b, &ctx->a);
	ctx->ops[OP_PA]++;
	ft_printf("pa\n");
}

void	pb(t_ctx *ctx)
{
	push_stack(&ctx->a, &ctx->b);
	ctx->ops[OP_PB]++;
	ft_printf("pb\n");
}
