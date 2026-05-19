/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   r_rotate_functions.c                                :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/01/18 17:06:35 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/09 16:21:11 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ctx	*r_rotate_both(t_ctx *ctx)
{
	ctx->stack_a = r_rotate_general(ctx->stack_a);
	ctx->stack_b = r_rotate_general(ctx->stack_b);
	ft_printf("rrr\n");
	return (ctx);
}

t_ctx	*r_rotate_b(t_ctx *ctx)
{
	ctx->stack_b = r_rotate_general(ctx->stack_b);
	ft_printf("rrb\n");
	return (ctx);
}

t_ctx	*r_rotate_a(t_ctx *ctx)
{
	ctx->stack_a = r_rotate_general(ctx->stack_a);
	ft_printf("rra\n");
	return (ctx);
}

t_stack	*r_rotate_general(t_stack *stack)
{
	t_stack	*new_top;
	t_stack	*new_bot;

	if (stack == NULL || stack->next == NULL)
		return (stack);
	new_top = stack;
	while (new_top->next != NULL)
		new_top = new_top->next;
	new_bot = new_top->prev;
	new_bot->next = NULL;
	new_top->prev = NULL;
	new_top->next = stack;
	stack->prev = new_top;
	stack = new_top;
	return (stack);
}
