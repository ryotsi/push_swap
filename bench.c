/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/27 10:23:16 by tandria2          #+#    #+#             */
/*   Updated: 2026/03/02 08:46:09 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_total(t_ops *ops)
{
	int	total;
	int	i;

	total = 0;
	i = 0;
	while (i < 11)
	{
		total += ops->count[i];
		i++;
	}
	return (total);
}

void	init_ops(t_ops *ops)
{
	int	i;

	i = 0;
	ops->disorder = 0.0;
	ops->mode = ADAPTIVE;
	ops->bench = 0;
	ops->mode_set = 0;
	ops->split = NULL;
	while (i < 11)
	{
		ops->count[i] = 0;
		i++;
	}
}

static void	print_op_counts(t_ops *ops)
{
	ft_putstr_fd("[bench] ", 2);
	print_one_op("sa", ops->count[OP_SA], 0);
	print_one_op("sb", ops->count[OP_SB], 0);
	print_one_op("ss", ops->count[OP_SS], 0);
	print_one_op("pa", ops->count[OP_PA], 0);
	print_one_op("pb", ops->count[OP_PB], 1);
	ft_putstr_fd("[bench] ", 2);
	print_one_op("ra", ops->count[OP_RA], 0);
	print_one_op("rb", ops->count[OP_RB], 0);
	print_one_op("rr", ops->count[OP_RR], 0);
	print_one_op("rra", ops->count[OP_RRA], 0);
	print_one_op("rrb", ops->count[OP_RRB], 0);
	print_one_op("rrr", ops->count[OP_RRR], 1);
}

static void	print_strategy(t_ops *ops)
{
	char	*s;

	if (ops->disorder < 0.2)
		s = "0(n^2)";
	else if (ops->disorder < 0.5)
		s = "0(n√n)";
	else
		s = "0(nlogn)";
	if (ops->mode == SIMPLE)
		ft_putstr_fd("[bench] strategy: Simple / 0(n^2)\n", 2);
	else if (ops->mode == MEDIUM)
		ft_putstr_fd("[bench] strategy: Medium / 0(n√n)\n", 2);
	else if (ops->mode == COMPLEX)
		ft_putstr_fd("[bench] strategy: Complex / 0(nlogn)\n", 2);
	else
	{
		ft_putstr_fd("[bench] strategy: Adaptive / ", 2);
		ft_putstr_fd(s, 2);
		ft_putchar_fd('\n', 2);
	}
}

void	ft_bench(t_ops *ops)
{
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_put_double(ops->disorder * 100, 2);
	ft_putchar_fd('%', 2);
	ft_putchar_fd('\n', 2);
	print_strategy(ops);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(get_total(ops), 2);
	ft_putchar_fd('\n', 2);
	print_op_counts(ops);
}
