/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   main.c                                              :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2025/12/27 09:58:06 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/09 16:19:17 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_ctx	*create_ctx(t_stack *stack_a, t_stack *stack_b)
{
	t_ctx	*new_ctx;

	new_ctx = ft_calloc(1, sizeof(t_ctx));
	if (!new_ctx)
		return (0);
	new_ctx->stack_a = stack_a;
	new_ctx->stack_b = stack_b;
	return (new_ctx);
}

t_ctx	*preparation_before_algorithm(t_ctx *ctx)
{
	args_checker(ctx);
	ctx = stack_creation(ctx);
	ctx = index_creator(ctx, ctx->stack_a);
	ctx = find_max_digit(ctx);
	ctx->cur_stack = 2;
	ctx->index_to_find = 0;
	ctx = is_it_sorted(ctx);
	return (ctx);
}

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_ctx	*ctx;

	stack_a = NULL;
	stack_b = NULL;
	ctx = create_ctx(stack_a, stack_b);
	ctx->tab = argv;
	ctx->nb_args = argc;
	if (argc < 2)
		return (free(ctx), 0);
	if (argc == 2)
		ctx->tab = ft_split(argv[1], ' ');
	ctx = preparation_before_algorithm(ctx);
	ctx = find_stack_size(ctx);
	if (ctx->is_it_sorted != 1 && ctx->stack_size <= 5)
		ctx = not_much_numbers(ctx);
	if (ctx->is_it_sorted != 1 && ctx->stack_size > 5)
		ctx = radix_algorithm(ctx);
	free_all(ctx);
	return (0);
}
