/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_calloc.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: hhorra <hhorra@student.1337.ma>           #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/19 17:01:07 by hhorra           #+#    #+#              */
/*   Updated: 2026/11/08 19:01:23 by hhorra          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*p;
	size_t			allsize;

	if (nmemb == 0 || size == 0)
		return (malloc(1));
	if (nmemb > SIZE_MAX / size)
		return (NULL);
	allsize = nmemb * size;
	p = malloc(allsize);
	if (p == NULL)
		return (NULL);
	ft_bzero(p, allsize);
	return (p);
}
