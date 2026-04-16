/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 09:21:31 by faniraza          #+#    #+#             */
/*   Updated: 2026/03/02 17:17:05 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	error_exit_bonus(t_list **a)
{
	ft_lstclear(a, free);
	write(2, "Error\n", 6);
	exit(1);
}

static t_list	*create_node(t_list **stack, char *str, char **split)
{
	t_list	*node;
	int		*n;
	long	val;

	val = ft_atol_bonus(str, stack, split);
	n = malloc(sizeof(int));
	if (!n)
	{
		free_split(split);
		error_exit_bonus(stack);
	}
	*n = (int)val;
	node = ft_lstnew(n);
	if (!node)
	{
		free(n);
		free_split(split);
		error_exit_bonus(stack);
	}
	return (node);
}

void	add_number_bonus(t_list **stack, char *str, char **split)
{
	t_list	*node;

	if (!is_valid(str))
	{
		free_split(split);
		error_exit_bonus(stack);
	}
	node = create_node(stack, str, split);
	ft_lstadd_back(stack, node);
	if (is_double(*stack, *(int *)node->content))
	{
		free_split(split);
		error_exit_bonus(stack);
	}
}

static int	skip_spaces_sign(const char *str, int *sign)
{
	int	i;

	i = 0;
	while ((str[i] == 32) || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-')
	{
		*sign = -1;
		i++;
	}
	else if (str[i] == '+')
		i++;
	return (i);
}

long	ft_atol_bonus(const char *str, t_list **stack, char **split)
{
	long	res;
	int		sign;
	int		i;

	sign = 1;
	res = 0;
	i = skip_spaces_sign(str, &sign);
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = (res * 10) + (str[i] - '0');
		if (sign * res > 2147483647 || sign * res < -2147483648)
		{
			free_split(split);
			error_exit_bonus(stack);
		}
		i++;
	}
	return (sign * res);
}
