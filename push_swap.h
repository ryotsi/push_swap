/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/25 11:15:35 by faniraza          #+#    #+#             */
/*   Updated: 2026/03/02 17:05:15 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "ft_printf/includes/ft_printf.h"
# include <stdlib.h>
# include <unistd.h>

typedef enum e_mode
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}			t_mode;

enum		e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR
};

typedef struct s_ops
{
	int		count[11];
	double	disorder;
	t_mode	mode;
	int		bench;
	int		mode_set;
	char	**split;
}			t_ops;

int			is_double(t_list *stack, int value);
int			is_valid(char *str);
void		error_exit(t_list **stack, t_ops *ops);
double		compute_desorder(t_list *stack);
long		ft_atol(const char *str, t_list **stack, t_ops *ops);
void		free_split(char **split);
int			get_min_pos(t_list *stack);
void		move_min_to_top(t_list **a, t_ops *ops);
void		simple_sort(t_list **a, t_list **b, t_ops *ops);
void		sort_two(t_list **stack, t_ops *ops);
void		sort_three(t_list **stack, t_ops *ops);
void		sort_five(t_list **stack_a, t_list **stack_b, t_ops *ops);
void		sa(t_list *stack, t_ops *ops);
void		sb(t_list *stack, t_ops *ops);
void		ss(t_list *stack_a, t_list *stack_b, t_ops *ops);
void		pa(t_list **stack_a, t_list **stack_b, t_ops *ops);
void		pb(t_list **stack_a, t_list **stack_b, t_ops *ops);
void		ra(t_list **stack, t_ops *ops);
void		rb(t_list **stack, t_ops *ops);
void		rr(t_list **stack_a, t_list **stack_b, t_ops *ops);
void		rra(t_list **stack, t_ops *ops);
void		rrb(t_list **stack, t_ops *ops);
void		rrr(t_list **stack_a, t_list **stack_b, t_ops *ops);
void		medium_sort(t_list **a, t_list **b, t_ops *ops);
void		add_number(t_list **stack, char *str, t_ops *ops);
void		complex_sort(t_list **a, t_list **b, t_ops *ops);
void		process_arg(t_list **a, char *arg, t_ops *ops);
void		select_strategy(t_list **a, t_list **b, t_ops *ops);
int			ft_strcmp(const char *s1, const char *s2);
void		ft_sort_array(int *tab, int size);
void		get_pos(t_list *stack, int size);
void		ft_indexation(t_list *stack, int *tab, int size);
void		ft_bench(t_ops *ops);
void		ft_put_double(double d, int n);
void		print_one_op(char *name, int count, int last);
void		init_ops(t_ops *ops);
int			get_total(t_ops *ops);

#endif