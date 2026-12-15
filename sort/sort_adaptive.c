/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 15:40:11 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/15 15:40:12 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_adaptive(t_ctx *c)
{
	float	disorder;

	disorder = compute_disorder(c->a);
	if (disorder < 0.2f)
		sort_simple(c);
	else if (disorder < 0.5f)
		sort_medium(c);
	else
		sort_complex(c);
}