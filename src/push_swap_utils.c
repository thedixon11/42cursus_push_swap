/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   push_swap_utils.c                                   :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/02/02 15:06:57 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/09 15:51:47 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ctx	*push_back_sorted_stack_b(t_ctx *ctx)
{
	while (ctx->stack_b != NULL)
	{
		ctx = push_a(ctx);
	}
	return (ctx);
}

t_ctx	*count_digit(t_ctx *ctx)
{
	t_stack	*current;

	if (cur_stack(ctx) == 0)
		current = ctx->stack_a;
	else
		current = ctx->stack_b;
	while (current != NULL)
	{
		if (((current->index / ctx->modulo) % 10) == ctx->digit_to_find)
			ctx->count_of_digit += 1;
		current = current->next;
	}
	return (ctx);
}

t_ctx	*find_max_digit(t_ctx *ctx)
{
	long	max;
	int		nb_digit;
	t_stack	*current;

	nb_digit = 0;
	current = ctx->stack_a;
	max = current->index;
	while (current != NULL)
	{
		if (current->index > max)
			max = current->index;
		current = current->next;
	}
	while (max >= 10)
	{
		max /= 10;
		nb_digit++;
	}
	nb_digit++;
	ctx->max_digit = nb_digit;
	return (ctx);
}

t_ctx	*is_it_sorted(t_ctx *ctx)
{
	t_stack	*prev;
	t_stack	*current;

	if (cur_stack(ctx) == 0)
		prev = ctx->stack_a;
	else
		prev = ctx->stack_b;
	current = prev->next;
	while (current != NULL)
	{
		if (prev->index > current->index && cur_stack(ctx) == 0)
			return (ctx);
		if (prev->index < current->index && cur_stack(ctx) == 1)
			return (ctx);
		prev = prev->next;
		current = current->next;
	}
	ctx->is_it_sorted = 1;
	return (ctx);
}
