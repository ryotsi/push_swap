/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 14:11:14 by faniraza          #+#    #+#             */
/*   Updated: 2026/02/28 16:24:53 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_min_to_top(t_list **a, t_ops *ops)
{
	int	pos;
	int	size;

	pos = get_min_pos(*a);
	size = ft_lstsize(*a);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			ra(a, ops);
	}
	else
	{
		while (pos++ < size)
			rra(a, ops);
	}
}

static void	selection_sort(t_list **a, t_list **b, t_ops *ops)
{
	while (*a)
	{
		move_min_to_top(a, ops);
		pb(a, b, ops);
	}
	while (*b)
	{
		pa(a, b, ops);
	}
}

void	simple_sort(t_list **a, t_list **b, t_ops *ops)
{
	int	size;

	size = ft_lstsize(*a);
	if (size == 1)
		return ;
	if (size == 2)
		sort_two(a, ops);
	else if (size == 3)
		sort_three(a, ops);
	else if (size <= 5)
		sort_five(a, b, ops);
	else
	{
		selection_sort(a, b, ops);
	}
}
