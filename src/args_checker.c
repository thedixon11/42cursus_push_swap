/* ************************************************************************** */
/*                                                                            */
/*                                                         ::::::::           */
/*   args_checker.c                                      :+:    :+:           */
/*                                                      +:+                   */
/*   By: jvasconc <jvasconc@student.42lausanne.ch>     +#+                    */
/*                                                    +#+                     */
/*   Created: 2026/02/07 13:49:39 by jvasconc       #+#    #+#                */
/*   Updated: 2026/02/12 09:25:01 by jvasconc       ########   odam.nl        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	error_case(t_ctx *ctx)
{
	ft_printf("Error\n");
	free_all(ctx);
	exit(1);
}

void	limits_checker(t_ctx *ctx)
{
	long	checked_num;
	size_t	y;

	y = 1;
	if (ctx->nb_args == 2)
		y = 0;
	while (ctx->tab[y] != 0)
	{
		checked_num = atol(ctx->tab[y]);
		if (!(checked_num >= INT_MIN && checked_num <= INT_MAX))
			error_case(ctx);
		y++;
	}
}

void	duplicate_checker(t_ctx *ctx)
{
	int		checked_num;
	int		actual_num;
	size_t	checked;
	size_t	actual;

	checked = 1;
	if (ctx->nb_args == 2)
		checked = 0;
	while (ctx->tab[checked] != 0)
	{
		checked_num = ft_atoi(ctx->tab[checked]);
		actual = checked + 1;
		while (ctx->tab[actual] != 0)
		{
			actual_num = ft_atoi(ctx->tab[actual]);
			if (checked_num == actual_num)
				error_case(ctx);
			actual++;
		}
		checked++;
	}
}

void	digit_checker(t_ctx *ctx)
{
	int	y;
	int	x;

	y = 1;
	if (ctx->nb_args == 2)
		y = 0;
	while (ctx->tab[y] != 0)
	{
		x = 0;
		if (ctx->tab[y][x] == '+' || ctx->tab[y][x] == '-')
			x++;
		if (ft_isdigit(ctx->tab[y][x]) == 0)
			error_case(ctx);
		while (ctx->tab[y][x] != 0)
		{
			if (ft_isdigit(ctx->tab[y][x]) == 0)
				error_case(ctx);
			x++;
		}
		y++;
	}
}

void	args_checker(t_ctx *ctx)
{
	if (ctx->tab[0] == NULL)
		error_case(ctx);
	digit_checker(ctx);
	duplicate_checker(ctx);
	limits_checker(ctx);
}
