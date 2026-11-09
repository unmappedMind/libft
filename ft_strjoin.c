/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strjoin.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: hhorra <hhorra@student.1337.ma>           #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/19 22:02:32 by hhorra           #+#    #+#              */
/*   Updated: 2026/11/08 19:01:52 by hhorra          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*p;
	size_t	len1;
	size_t	len2;
	size_t	i;

	i = 0;
	if (s1 == NULL || s2 == NULL)
		return (NULL);
	len2 = ft_strlen(s2);
	len1 = ft_strlen(s1);
	if (len2 == SIZE_MAX || len1 > SIZE_MAX - len2 - 1)
		return (NULL);
	p = malloc(len1 + len2 + 1);
	if (p == NULL)
		return (NULL);
	while (i < len1 + len2)
	{
		if (i < len1)
			p[i] = s1[i];
		else
			p[i] = s2[i - len1];
		i++;
	}
	p[i] = '\0';
	return (p);
}
