/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   rotate_functions.c                                  :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/01/17 17:29:29 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/09 16:21:20 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ctx	*rotate_both(t_ctx *ctx)
{
	ctx->stack_a = rotate_general(ctx->stack_a);
	ctx->stack_b = rotate_general(ctx->stack_b);
	ft_printf("rr\n");
	return (ctx);
}

t_ctx	*rotate_b(t_ctx *ctx)
{
	ctx->stack_b = rotate_general(ctx->stack_b);
	ft_printf("rb\n");
	return (ctx);
}

t_ctx	*rotate_a(t_ctx *ctx)
{
	ctx->stack_a = rotate_general(ctx->stack_a);
	ft_printf("ra\n");
	return (ctx);
}

t_stack	*rotate_general(t_stack *stack)
{
	t_stack	*last;
	t_stack	*new_top;

	if (stack == NULL || stack->next == NULL)
		return (stack);
	last = stack;
	new_top = stack->next;
	while (last->next != NULL)
		last = last->next;
	last->next = stack;
	stack->next = NULL;
	stack->prev = last;
	stack = new_top;
	stack->prev = NULL;
	return (stack);
}
