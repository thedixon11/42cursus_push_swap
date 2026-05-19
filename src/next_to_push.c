/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   next_to_push.c                                      :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/02/03 11:17:31 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/09 15:52:41 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ctx	*find_stack_size(t_ctx *ctx)
{
	t_stack	*current;

	if (cur_stack(ctx) == 0)
		current = ctx->stack_a;
	else
		current = ctx->stack_b;
	ctx->stack_size = 0;
	if (current == NULL)
		return (ctx);
	while (current->next != NULL)
	{
		ctx->stack_size++;
		current = current->next;
	}
	ctx->stack_size++;
	return (ctx);
}

t_ctx	*where_s_next_to_push(t_ctx *ctx)
{
	t_stack	*current;

	ctx->where_s_next = 0;
	if (cur_stack(ctx) == 0)
		current = ctx->stack_a;
	else
		current = ctx->stack_b;
	while (current->next != NULL)
	{
		if (current->index == ctx->who_s_next)
			return (ctx);
		ctx->where_s_next++;
		current = current->next;
	}
	if (current->index == ctx->who_s_next)
	{
		ctx->where_s_next++;
		return (ctx);
	}
	ctx->where_s_next = 0;
	return (ctx);
}

int	cmp_suffixs(t_ctx *ctx, t_stack *current)
{
	long	current_suffix;
	long	who_s_next_suffix;

	current_suffix = current->index % (ctx->modulo * 10);
	who_s_next_suffix = ctx->who_s_next % (ctx->modulo * 10);
	if (current_suffix < who_s_next_suffix)
		return (0);
	else if (current_suffix > who_s_next_suffix)
		return (1);
	else
		return (2);
}

int	cmp_digits(t_ctx *ctx, t_stack *current)
{
	long	current_digit;

	current_digit = (current->index / ctx->modulo) % 10;
	if (current_digit != ctx->digit_to_find)
		return (1);
	else
		return (0);
}

t_ctx	*who_s_next_to_push(t_ctx *ctx)
{
	t_stack	*current;

	if (cur_stack(ctx) == 0)
		current = ctx->stack_a;
	else
		current = ctx->stack_b;
	while (cmp_digits(ctx, current) == 1 && current->next != NULL)
		current = current->next;
	ctx->who_s_next = current->index;
	while (current->next != NULL)
	{
		while (cmp_digits(ctx, current) == 1 && current->next != NULL)
			current = current->next;
		if (cur_stack(ctx) == 0 && cmp_suffixs(ctx, current) == 0)
			ctx->who_s_next = current->index;
		else if (cur_stack(ctx) == 1 && cmp_suffixs(ctx, current) == 1)
			ctx->who_s_next = current->index;
		if (current->next != NULL)
			current = current->next;
	}
	return (ctx);
}
