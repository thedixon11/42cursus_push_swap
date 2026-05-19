/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   push_functions.c                                    :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/01/17 15:59:49 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/09 16:21:38 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ctx	*push_a(t_ctx *ctx)
{
	t_stack	*new_top;

	if (ctx->stack_b == NULL)
		return (ctx);
	if (ctx->stack_a == NULL)
	{
		ctx->stack_a = ctx->stack_b;
		ctx->stack_b = ctx->stack_b->next;
		ctx->stack_b->prev = NULL;
		ctx->stack_a->next = NULL;
		ft_printf("pa\n");
		return (ctx);
	}
	new_top = ctx->stack_b->next;
	ctx->stack_b->next = ctx->stack_a;
	ctx->stack_b->prev = NULL;
	ctx->stack_a->prev = ctx->stack_b;
	ctx->stack_a = ctx->stack_b;
	ctx->stack_b = new_top;
	if (ctx->stack_b != NULL)
		ctx->stack_b->prev = NULL;
	ft_printf("pa\n");
	return (ctx);
}

t_ctx	*push_b(t_ctx *ctx)
{
	t_stack	*new_top;

	if (ctx->stack_a == NULL)
		return (ctx);
	if (ctx->stack_b == NULL)
	{
		ctx->stack_b = ctx->stack_a;
		ctx->stack_a = ctx->stack_a->next;
		ctx->stack_a->prev = NULL;
		ctx->stack_b->next = NULL;
		ft_printf("pb\n");
		return (ctx);
	}
	new_top = ctx->stack_a->next;
	ctx->stack_a->next = ctx->stack_b;
	ctx->stack_a->prev = NULL;
	ctx->stack_b->prev = ctx->stack_a;
	ctx->stack_b = ctx->stack_a;
	ctx->stack_a = new_top;
	if (ctx->stack_a != NULL)
		ctx->stack_a->prev = NULL;
	ft_printf("pb\n");
	return (ctx);
}
