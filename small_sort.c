/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 08:22:54 by faniraza          #+#    #+#             */
/*   Updated: 2026/02/28 16:21:55 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_list **stack, t_ops *ops)
{
	int	a;
	int	b;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	a = *(int *)(*stack)->content;
	b = *(int *)(*stack)->next->content;
	if (a > b)
		sa(*stack, ops);
}

void	sort_three(t_list **stack, t_ops *ops)
{
	int	a;
	int	b;
	int	c;

	a = *(int *)(*stack)->content;
	b = *(int *)(*stack)->next->content;
	c = *(int *)(*stack)->next->next->content;
	if (a < b && b < c)
		return ;
	else if (a > b && a < c)
		sa(*stack, ops);
	else if (a > b && b > c)
	{
		sa(*stack, ops);
		rra(stack, ops);
	}
	else if (a > b && a > c)
		ra(stack, ops);
	else if (a < b && a < c)
	{
		sa(*stack, ops);
		ra(stack, ops);
	}
	else
		rra(stack, ops);
}

void	sort_five(t_list **stack_a, t_list **stack_b, t_ops *ops)
{
	int	size;
	int	pos;

	size = ft_lstsize(*stack_a);
	while (size > 3)
	{
		pos = get_min_pos(*stack_a);
		if (pos <= size / 2)
			while (pos-- > 0)
				ra(stack_a, ops);
		else
			while (pos++ < size)
				rra(stack_a, ops);
		pb(stack_a, stack_b, ops);
		size--;
	}
	sort_three(stack_a, ops);
	while (*stack_b)
		pa(stack_a, stack_b, ops);
}
