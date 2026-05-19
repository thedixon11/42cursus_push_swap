/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   not_much_numbers.c                                  :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/02/06 08:47:45 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/09 16:24:31 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ctx	*where_s_index(t_ctx *ctx)
{
	t_stack	*current;

	ctx->where_s_index = 0;
	current = ctx->stack_a;
	while (current->index != ctx->index_to_find && current->next != NULL)
	{
		current = current->next;
		ctx->where_s_index++;
	}
	if (current->index == ctx->index_to_find)
		return (ctx);
	ctx->where_s_index = 0;
	return (ctx);
}

t_ctx	*four_and_five(t_ctx *ctx)
{
	while (ctx->stack_size >= 4)
	{
		ctx = where_s_index(ctx);
		if (ctx->stack_a->index != ctx->index_to_find)
		{
			if (ctx->where_s_index >= 3)
				ctx = r_rotate_a(ctx);
			else
				ctx = rotate_a(ctx);
		}
		else
		{
			ctx = push_b(ctx);
			ctx->index_to_find++;
		}
		ctx = find_stack_size(ctx);
	}
	ctx = update_two_stacks_indexes(ctx);
	ctx = only_three(ctx, ctx->stack_a);
	ctx->cur_stack = 3;
	ctx = one_or_two(ctx, ctx->stack_b);
	ctx = push_back_sorted_stack_b(ctx);
	return (ctx);
}

t_ctx	*only_three(t_ctx *ctx, t_stack *stack)
{
	if (stack->index == 0 && stack->next->index == 1)
		return (ctx);
	else if (stack->index == 0 && stack->next->index != 1)
	{
		ctx = r_rotate_a(ctx);
		ctx = swap_a(ctx);
	}
	else if (stack->index == 1)
	{
		if (stack->next->index == 0)
			ctx = swap_a(ctx);
		else
			ctx = r_rotate_a(ctx);
	}
	else
	{
		if (stack->next->index == 0)
			ctx = rotate_a(ctx);
		else
		{
			ctx = rotate_a(ctx);
			ctx = swap_a(ctx);
		}
	}
	return (ctx);
}

t_ctx	*one_or_two(t_ctx *ctx, t_stack *stack)
{
	if (cur_stack(ctx) == 0)
	{
		ctx = find_stack_size(ctx);
		if (stack->index != 0 && ctx->stack_size != 1)
			ctx = swap_a(ctx);
	}
	else
	{
		ctx = find_stack_size(ctx);
		if (stack->index != 1 && ctx->stack_size != 1)
			ctx = swap_b(ctx);
	}
	return (ctx);
}

t_ctx	*not_much_numbers(t_ctx *ctx)
{
	ctx = find_stack_size(ctx);
	if (ctx->stack_size == 2)
		ctx = one_or_two(ctx, ctx->stack_a);
	else if (ctx->stack_size == 3)
		ctx = only_three(ctx, ctx->stack_a);
	else
		ctx = four_and_five(ctx);
	return (ctx);
}
