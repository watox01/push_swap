/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 15:40:11 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/16 17:23:33 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

const char	*sort_adaptive(t_ctx *ctx)
{
	float	disorder;

	disorder = compute_disorder(ctx->a);
	if (disorder < 0.2f)
		return (sort_simple(ctx), "adaptive / simple");
	if (disorder < 0.5f)
		return (sort_medium(ctx), "adaptive / medium");
	return (sort_complex(ctx), "adaptive / complex");
}
