/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 22:14:01 by faniraza          #+#    #+#             */
/*   Updated: 2026/03/02 17:22:57 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_double(t_list *stack, int value)
{
	int	count;

	count = 0;
	while (stack)
	{
		if (*(int *)stack->content == value)
			count++;
		if (count > 1)
			return (1);
		stack = stack->next;
	}
	return (0);
}

int	is_valid(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

void	error_exit(t_list	**stack, t_ops *ops)
{
	if (ops && ops->split)
		free_split(ops->split);
	ft_lstclear(stack, free);
	write(2, "Error\n", 6);
	exit(1);
}

void	add_number(t_list **stack, char *str, t_ops *ops)
{
	t_list	*node;
	int		*n;
	long	val;

	if (!is_valid(str))
		error_exit(stack, ops);
	val = ft_atol(str, stack, ops);
	n = malloc(sizeof(int));
	if (!n)
		error_exit(stack, ops);
	*n = (int)val;
	node = ft_lstnew(n);
	if (!node)
	{
		free(n);
		error_exit(stack, ops);
	}
	ft_lstadd_back(stack, node);
	if (is_double(*stack, *n))
		error_exit(stack, ops);
}
