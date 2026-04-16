/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 13:21:18 by faniraza          #+#    #+#             */
/*   Updated: 2026/01/30 08:38:44 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	ld;

	if (!dst && size == 0)
		return (ft_strlen(src));
	ld = ft_strlen(dst);
	if (size <= ld)
		return (size + ft_strlen(src));
	i = 0;
	if (ld < size)
	{
		while (src[i] && ld + i < size - 1)
		{
			dst[ld + i] = src[i];
			i++;
		}
		dst[ld + i] = '\0';
	}
	while (src[i])
		i++;
	return (ld + i);
}
