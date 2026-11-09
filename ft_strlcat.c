/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strlcat.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: hhorra <hhorra@student.1337.ma>           #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/19 00:17:18 by hhorra           #+#    #+#              */
/*   Updated: 2026/11/08 19:02:09 by hhorra          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	d_size;
	size_t	s_size;

	i = 0;
	j = 0;
	s_size = ft_strlen(src);
	if (size == 0)
		return (s_size);
	while (i < size && dst[i] != '\0')
		i++;
	if (i == size)
		return (size + s_size);
	d_size = i;
	while (i < size - 1 && src[j] != '\0')
	{
		dst[i] = src[j];
		i++;
		j++;
	}
	dst[i] = '\0';
	return (s_size + d_size);
}
