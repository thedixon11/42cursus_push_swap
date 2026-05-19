/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   radix_algorythm.c                                   :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/01/19 17:59:22 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/09 15:55:10 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

t_ctx	*r_rotate_push(t_ctx *ctx, t_ctx *(*rotate)(t_ctx *),
		t_ctx *(*push)(t_ctx *))
{
	t_stack	*current;

	if (cur_stack(ctx) == 0)
		current = ctx->stack_a;
	else
		current = ctx->stack_b;
	while (current->next != NULL)
		current = current->next;
	while (current->index != ctx->who_s_next && current->prev != NULL)
	{
		current = current->prev;
		ctx = rotate(ctx);
	}
	if (current->index == ctx->who_s_next)
	{
		ctx = rotate(ctx);
		ctx = push(ctx);
	}
	return (ctx);
}

t_ctx	*rotate_push(t_ctx *ctx, t_ctx *(*rotate)(t_ctx *),
		t_ctx *(*push)(t_ctx *))
{
	t_stack	*current;

	if (cur_stack(ctx) == 0)
		current = ctx->stack_a;
	else
		current = ctx->stack_b;
	while (current->index != ctx->who_s_next && current->next != NULL)
	{
		current = current->next;
		ctx = rotate(ctx);
	}
	if (current->index == ctx->who_s_next)
	{
		ctx = push(ctx);
	}
	return (ctx);
}

t_ctx	*push_all_the_digit(t_ctx *ctx)
{
	ctx = count_digit(ctx);
	while (ctx->count_of_digit != 0)
	{
		ctx = who_s_next_to_push(ctx);
		ctx = where_s_next_to_push(ctx);
		ctx = find_stack_size(ctx);
		if (ctx->where_s_next <= (ctx->stack_size / 2))
		{
			if (cur_stack(ctx) == 0)
				ctx = rotate_push(ctx, rotate_a, push_b);
			else
				ctx = rotate_push(ctx, rotate_b, push_a);
		}
		else
		{
			if (cur_stack(ctx) == 0)
				ctx = r_rotate_push(ctx, r_rotate_a, push_b);
			else
				ctx = r_rotate_push(ctx, r_rotate_b, push_a);
		}
		ctx->count_of_digit--;
	}
	return (ctx);
}

t_ctx	*sort_radix_position(t_ctx *ctx)
{
	int	plus_or_minus;

	plus_or_minus = 1;
	if (cur_stack(ctx) == 0)
		ctx->digit_to_find = 0;
	else
	{
		ctx->digit_to_find = 9;
		plus_or_minus = -1;
	}
	while (ctx->digit_to_find <= 9 && ctx->digit_to_find >= 0)
	{
		ctx = push_all_the_digit(ctx);
		ctx->digit_to_find += plus_or_minus;
	}
	return (ctx);
}

t_ctx	*radix_algorithm(t_ctx *ctx)
{
	ctx->modulo = 1;
	while (ctx->max_digit > 0 && ctx->is_it_sorted != 1)
	{
		ctx = sort_radix_position(ctx);
		ctx->cur_stack += 1;
		ctx->modulo *= 10;
		ctx->max_digit -= 1;
		ctx = is_it_sorted(ctx);
	}
	if (cur_stack(ctx) != 0)
		ctx = push_back_sorted_stack_b(ctx);
	return (ctx);
}
