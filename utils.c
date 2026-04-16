/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/21 05:42:29 by faniraza          #+#    #+#             */
/*   Updated: 2026/03/02 08:54:12 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_split(char **split)
{
	int	i;

	if (!split)
		return ;
	i = 0;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

int	get_min_pos(t_list *stack)
{
	int	min;
	int	pos;
	int	i;

	min = *(int *)stack->content;
	pos = 0;
	i = 0;
	while (stack)
	{
		if (*(int *)stack->content < min)
		{
			min = *(int *)stack->content;
			pos = i;
		}
		stack = stack->next;
		i++;
	}
	return (pos);
}

void	ft_sort_array(int *tab, int size)
{
	int	i;
	int	j;
	int	arr;

	i = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			if (tab[i] > tab[j])
			{
				arr = tab[i];
				tab[i] = tab[j];
				tab[j] = arr;
			}
			j++;
		}
		i++;
	}
}

void	get_pos(t_list *stack, int size)
{
	int		*tab;
	int		i;
	t_list	*current;

	current = stack;
	i = 0;
	tab = malloc(sizeof(int) * size);
	if (!tab)
		error_exit(&stack, NULL);
	while (current)
	{
		tab[i++] = *(int *)current->content;
		current = current->next;
	}
	ft_sort_array(tab, size);
	current = stack;
	ft_indexation(current, tab, size);
	free(tab);
}

void	ft_indexation(t_list *stack, int *tab, int size)
{
	int	i;

	while (stack)
	{
		i = 0;
		while (i < size)
		{
			if (*(int *)stack->content == tab[i])
			{
				stack->index = i;
			}
			i++;
		}
		stack = stack->next;
	}
}
