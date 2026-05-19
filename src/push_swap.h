/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   push_swap.h                                         :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2025/12/27 10:06:17 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/09 16:24:32 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "../libft/libft.h"
# include <limits.h>

typedef struct s_stack
{
	struct s_stack	*prev;
	int				index;
	int				number;
	struct s_stack	*next;
}	t_stack;

typedef struct s_ctx
{
	t_stack		*stack_a;
	t_stack		*stack_b;
	char		**tab;
	int			nb_args;
	int			digit_to_find;
	int			count_of_digit;
	int			max_digit;
	int			modulo;
	int			cur_stack;
	int			stack_size;
	int			is_it_sorted;
	int			who_s_next;
	int			where_s_next;
	int			index_to_find;
	int			where_s_index;
}	t_ctx;

//preparation before algorithm
t_ctx	*preparation_before_algorithm(t_ctx *ctx);

//args checker
void	args_checker(t_ctx *ctx);

//stack creation and deletion
t_ctx	*stack_creation(t_ctx *ctx);
void	clear_stack(t_stack *stack);

//index_utils
t_ctx	*index_creator(t_ctx *ctx, t_stack *stack);
t_ctx	*reset_index(t_ctx *ctx, t_stack *stack);
t_ctx	*update_two_stacks_indexes(t_ctx *ctx);

//push_swap_utils
t_ctx	*push_back_sorted_stack_b(t_ctx *ctx);
t_ctx	*count_digit(t_ctx *ctx);
t_ctx	*find_max_digit(t_ctx *ctx);
t_ctx	*is_it_sorted(t_ctx *ctx);

//push_swap_utils_more
int		cur_stack(t_ctx *ctx);
void	free_all(t_ctx *ctx);

//next_to_push
t_ctx	*find_stack_size(t_ctx *ctx);
t_ctx	*where_s_next_to_push(t_ctx *ctx);
t_ctx	*who_s_next_to_push(t_ctx *ctx);

//swap functions
t_stack	*swap_general(t_stack *stack);
t_ctx	*swap_a(t_ctx *ctx);
t_ctx	*swap_b(t_ctx *ctx);
t_ctx	*swap_both(t_ctx *ctx);

//push functions
t_ctx	*push_a(t_ctx *ctx);
t_ctx	*push_b(t_ctx *ctx);

//rotate functions
t_stack	*rotate_general(t_stack *stack);
t_ctx	*rotate_a(t_ctx *ctx);
t_ctx	*rotate_b(t_ctx *ctx);
t_ctx	*rotate_both(t_ctx *ctx);

//reverse rotate functions
t_stack	*r_rotate_general(t_stack *stack);
t_ctx	*r_rotate_a(t_ctx *ctx);
t_ctx	*r_rotate_b(t_ctx *ctx);
t_ctx	*r_rotate_both(t_ctx *ctx);

//not_much_numbers
t_ctx	*where_s_index(t_ctx *ctx);
t_ctx	*four_and_five(t_ctx *ctx);
t_ctx	*only_three(t_ctx *ctx, t_stack *stack);
t_ctx	*one_or_two(t_ctx *ctx, t_stack *stack);
t_ctx	*not_much_numbers(t_ctx *ctx);

//radix algorithm
t_ctx	*rotate_push(t_ctx *ctx, t_ctx *(*rotate)(t_ctx *),
			t_ctx *(*push)(t_ctx *));
t_ctx	*r_rotate_push(t_ctx *ctx, t_ctx *(*rotate)(t_ctx *),
			t_ctx *(*push)(t_ctx *));
t_ctx	*push_all_the_digit(t_ctx *ctx);
t_ctx	*sort_radix_position(t_ctx *ctx);
t_ctx	*radix_algorithm(t_ctx *ctx);
#endif
