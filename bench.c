/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 15:56:22 by tboutill          #+#    #+#             */
/*   Updated: 2026/12/16 17:21:32 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "push_swap.h"
#include "StackFunction/stack.h"

static void	put_str(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	write(2, s, i);
}

static void	put_nbr(long n)
{
	char	c;

	if (n < 0)
	{
		write(2, "-", 1);
		n = -n;
	}
	if (n >= 10)
		put_nbr(n / 10);
	c = '0' + n % 10;
	write(2, &c, 1);
}

void	print_list(t_node *a)
{
	put_str("Liste triee :");
	while (a)
	{
		put_str(" ");
		put_nbr(a->value);
		a = a->next;
	}
	put_str("\n");
}

static void	print_disorder(float disorder)
{
	int	p;

	p = (int)(disorder * 10000);
	put_str("[bench] disorder : ");
	put_nbr(p / 100);
	put_str(".");
	if (p % 100 < 10)
		put_str("0");
	put_nbr(p % 100);
	put_str("%\n");
}

void	print_bench(t_ctx *c, float disorder, const char *strategy)
{
	static const char	*names[11] = {"sa", "sb", "ss", "pa", "pb", "ra",
		"rb", "rr", "rra", "rrb", "rrr"};
	size_t				total;
	int					i;

	print_disorder(disorder);
	put_str("[bench] strategie : ");
	put_str(strategy);
	put_str("\n");
	total = 0;
	i = 0;
	while (i < 11)
		total += c->ops[i++];
	put_str("[bench] total : ");
	put_nbr((long)total);
	put_str(" ops\n");
	i = 0;
	while (i < 11)
	{
		put_str("[bench] ");
		put_str(names[i]);
		put_str(" : ");
		put_nbr((long)c->ops[i++]);
		put_str("\n");
	}
}
