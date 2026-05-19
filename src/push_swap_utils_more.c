/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   push_swap_utils_more.c                              :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/02/09 15:49:37 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/09 16:00:31 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	cur_stack(t_ctx *ctx)
{
	if (ctx->cur_stack % 2 == 0)
		return (0);
	else
		return (1);
}

void	free_all(t_ctx *ctx)
{
	size_t	y;

	y = 0;
	if (ctx->nb_args == 2)
	{
		while (ctx->tab[y] != NULL)
		{
			free(ctx->tab[y]);
			y++;
		}
		free(ctx->tab[y]);
		free(ctx->tab);
	}
	clear_stack(ctx->stack_a);
	clear_stack(ctx->stack_b);
	free(ctx);
}
