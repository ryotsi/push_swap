/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 14:57:05 by faniraza          #+#    #+#             */
/*   Updated: 2026/03/02 17:16:18 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H
# include "ft_printf/libft/libft.h"
# include <stdlib.h>
# include <unistd.h>

char		*get_next_line(int fd);
int			is_double(t_list *stack, int value);
int			is_valid(char *str);
void		error_exit_bonus(t_list **stack);
double		compute_desorder(t_list *stack);
long		ft_atol_bonus(const char *str, t_list **stack, char **split);
void		free_split(char **split);
void		add_number_bonus(t_list **stack, char *str, char **split);
int			ft_strcmp(const char *s1, const char *s2);
void		do_sa(t_list **stack);
void		do_sb(t_list **stack);
void		do_ss(t_list **stack_a, t_list **stack_b);
void		do_pa(t_list **stack_a, t_list **stack_b);
void		do_pb(t_list **stack_a, t_list **stack_b);
void		do_ra(t_list **stack);
void		do_rb(t_list **stack);
void		do_rr(t_list **stack_a, t_list **stack_b);
void		do_rra(t_list **stack);
void		do_rrb(t_list **stack);
void		do_rrr(t_list **stack_a, t_list **stack_b);
int			is_sorted(t_list *a);
int			exec_op(t_list **a, t_list **b, char *line);
void		parse_args(int ac, char **av, t_list **a);

#endif