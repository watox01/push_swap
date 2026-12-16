#include "push_swap.h"
#include "../StackFunction/stack.h"

void	sort_complex(t_ctx *ctx)
{
	int	size;
	int	max_bits;
	int	i;
	int	j;

	size = ft_lstsize(ctx->a);
	max_bits = 0;
	while (((size - 1) >> max_bits) != 0)
		max_bits++;
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		while (j < size)
		{
			if (((ctx->a->index >> i) & 1) == 0)
				pb(ctx);
			else
				ra(ctx);
			j++;
		}
		while (ctx->b)
			pa(ctx);
		i++;
	}
}