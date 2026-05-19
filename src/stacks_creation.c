/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   stacks_creation.c                                   :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/01/17 10:18:05 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/09 15:52:21 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*put_numb_back_stack(t_stack *stack, t_stack *new_numb)
{
	t_stack	*last;

	if (stack == NULL)
	{
		stack = new_numb;
		new_numb->next = NULL;
	}
	else
	{
		last = stack;
		while (last->next != NULL)
			last = last -> next;
		last->next = new_numb;
		new_numb->prev = last;
		new_numb->next = NULL;
	}
	return (stack);
}

t_stack	*create_number(long content)
{
	t_stack	*new_numb;

	new_numb = ft_calloc(1, sizeof(t_stack));
	if (!new_numb)
		return (0);
	new_numb -> number = content;
	new_numb -> prev = NULL;
	new_numb -> next = NULL;
	return (new_numb);
}

t_stack	*addnumb_to_stack(t_stack *stack, long number)
{
	t_stack	*new_numb;

	new_numb = create_number(number);
	if (new_numb == 0)
	{
		clear_stack(stack);
		exit(1);
	}
	stack = put_numb_back_stack(stack, new_numb);
	return (stack);
}

void	clear_stack(t_stack *stack)
{
	t_stack	*current;

	while (stack != NULL)
	{
		current = stack -> next;
		free(stack);
		stack = current;
	}
	stack = NULL;
	current = NULL;
}

t_ctx	*stack_creation(t_ctx *ctx)
{
	size_t	y;
	long	number;

	y = 1;
	if (ctx->nb_args == 2)
		y = 0;
	while ((ctx->tab)[y] != 0)
	{
		number = ft_atol((ctx->tab)[y]);
		ctx->stack_a = addnumb_to_stack(ctx->stack_a, number);
		y++;
	}
	return (ctx);
}
