/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 08:08:34 by faniraza          #+#    #+#             */
/*   Updated: 2026/02/12 11:27:11 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <unistd.h>
# include "../libft/libft.h"

int		ft_printf(const char *format, ...);
int		ft_print_char(va_list args);
int		ft_print_str(va_list args);
int		ft_print_num(va_list args);
int		ft_print_ptr(va_list args);
int		ft_print_ud(va_list args);
int		ft_print_hex_min(va_list args);
int		ft_print_hex_max(va_list args);

#endif