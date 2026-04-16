/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 08:18:24 by tandria2          #+#    #+#             */
/*   Updated: 2026/03/01 14:00:53 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_chunk_size(int size)
{
	if (size <= 100)
		return (20);
	return (8);
}

static int	get_max_pos(t_list *stack)
{
	int	max;
	int	i;
	int	pos;

	if (!stack)
		return (0);
	i = 0;
	pos = 0;
	max = *(int *)stack->content;
	while (stack)
	{
		if (*(int *)stack->content > max)
		{
			max = *(int *)stack->content;
			pos = i;
		}
		stack = stack->next;
		i++;
	}
	return (pos);
}

static void	sort_stack_b(t_list **stack_a, t_list **stack_b, t_ops *ops)
{
	int	pos;
	int	size;
	int	rotation;

	while (*stack_b)
	{
		size = ft_lstsize(*stack_b);
		pos = get_max_pos(*stack_b);
		if (pos <= size / 2)
			while (pos-- > 0)
				rb(stack_b, ops);
		else
		{
			rotation = size - pos;
			while (rotation-- > 0)
				rrb(stack_b, ops);
		}
		pa(stack_a, stack_b, ops);
	}
}

static void	chunk_sort(t_list **stack_a, t_list **stack_b, int size, t_ops *ops)
{
	int	chunk_size;
	int	i;

	size = ft_lstsize(*stack_a);
	get_pos(*stack_a, size);
	i = 0;
	chunk_size = get_chunk_size(size);
	while (*stack_a)
	{
		if ((*stack_a)->index <= i)
		{
			pb(stack_a, stack_b, ops);
			i++;
		}
		else if ((*stack_a)->index <= i + chunk_size)
		{
			pb(stack_a, stack_b, ops);
			rb(stack_b, ops);
			i++;
		}
		else
			ra(stack_a, ops);
	}
	sort_stack_b(stack_a, stack_b, ops);
}

void	medium_sort(t_list **a, t_list**b, t_ops *ops)
{
	int	size;

	size = ft_lstsize(*a);
	if (size == 1)
		return ;
	else if (size == 2)
		sort_two(a, ops);
	else if (size == 3)
		sort_three(a, ops);
	else if (size <= 5)
		sort_five(a, b, ops);
	else
		chunk_sort(a, b, size, ops);
}
