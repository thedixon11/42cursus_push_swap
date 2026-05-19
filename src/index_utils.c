/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   index_utils.c                                       :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/02/07 13:34:45 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/09 16:24:32 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ctx	*update_two_stacks_indexes(t_ctx *ctx)
{
	ctx = index_creator(ctx, ctx->stack_a);
	ctx = index_creator(ctx, ctx->stack_b);
	ctx = find_stack_size(ctx);
	return (ctx);
}

t_ctx	*reset_index(t_ctx *ctx, t_stack *stack)
{
	t_stack	*current;

	current = stack;
	while (current->next != NULL)
	{
		current->index = 0;
		current = current->next;
	}
	current->index = 0;
	return (ctx);
}

t_ctx	*index_creator(t_ctx *ctx, t_stack *stack)
{
	t_stack	*fixed;
	t_stack	*moving;

	ctx = reset_index(ctx, stack);
	fixed = stack;
	moving = fixed->next;
	while (fixed->next != NULL)
	{
		while (moving != NULL)
		{
			if (fixed->number > moving->number)
				fixed->index += 1;
			else
				moving->index += 1;
			moving = moving->next;
		}
		fixed = fixed->next;
		moving = fixed->next;
	}
	return (ctx);
}
