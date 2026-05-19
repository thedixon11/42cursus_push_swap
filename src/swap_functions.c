/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   swap_functions.c                                    :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/01/17 13:03:16 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/09 16:21:25 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ctx	*swap_both(t_ctx *ctx)
{
	ctx->stack_a = swap_general(ctx->stack_a);
	ctx->stack_b = swap_general(ctx->stack_b);
	ft_printf("ss\n");
	return (ctx);
}

t_ctx	*swap_b(t_ctx *ctx)
{
	ctx->stack_b = swap_general(ctx->stack_b);
	ft_printf("sb\n");
	return (ctx);
}

t_ctx	*swap_a(t_ctx *ctx)
{
	ctx->stack_a = swap_general(ctx->stack_a);
	ft_printf("sa\n");
	return (ctx);
}

t_stack	*swap_general(t_stack *stack)
{
	t_stack	*current;
	int		swap_index;
	int		swap_number;

	if (stack == NULL || stack->next == NULL)
		return (stack);
	current = stack->next;
	swap_index = current->index;
	current->index = stack->index;
	stack->index = swap_index;
	swap_number = current->number;
	current->number = stack->number;
	stack->number = swap_number;
	return (stack);
}
