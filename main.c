/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 14:42:39 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/16 14:56:37 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include "push_swap.h"
#include "StackFunction/stack.h"

static int	has_flag(char **flags, const char *name)
{
	int	i;

	i = 0;
	while (flags && flags[i])
	{
		if (ft_strcmp(flags[i], name) == 0)
			return (1);
		i++;
	}
	return (0);
}

static void	init_ctx(t_ctx *ctx)
{
	int	i;

	ctx->a = NULL;
	ctx->b = NULL;
	i = 0;
	while (i < 11)
		ctx->ops[i++] = 0;
}

static int	is_sorted(t_node *a)
{
	while (a && a->next)
	{
		if (a->value > a->next->value)
			return (0);
		a = a->next;
	}
	return (1);
}

static const char	*run_sort(t_ctx *ctx, char **flags)
{
	if (is_sorted(ctx->a))
		return ("none (already sorted)");
	if (has_flag(flags, "--simple"))
		return (sort_simple(ctx), "simple");
	if (has_flag(flags, "--medium"))
		return (sort_medium(ctx), "medium");
	if (has_flag(flags, "--complex"))
		return (sort_complex(ctx), "complex");
	return (sort_adaptive(ctx));
}

int	main(int argc, char **argv)
{
	t_ctx	ctx;
	float	disorder;
	char	**flags;
	const char	*strategy;

	if (argc == 1)
		return (0);
	init_ctx(&ctx);
	flags = getFlags(argc, argv);
	if (parse_args(argc, argv, &ctx.a))
	{
		write(2, "Error\n", 6);
		ft_lstclear(&ctx.a);
		free(flags);
		return (1);
	}
	disorder = compute_disorder(ctx.a);
	assign_index(ctx.a);
	strategy = run_sort(&ctx, flags);
	if (has_flag(flags, "--bench"))
	{
		print_bench(&ctx, disorder, strategy);
		print_list(ctx.a);
	}
	ft_lstclear(&ctx.a);
	free(flags);
	return (0);
}