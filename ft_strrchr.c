/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strrchr.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: hhorra <hhorra@student.1337.ma>           #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/19 01:54:25 by hhorra           #+#    #+#              */
/*   Updated: 2026/11/08 21:29:22 by hhorra          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	if ((char) c == '\0')
		return ((char *) & s[i]);
	while (i > 0)
	{
		i--;
		if ((char) s[i] == (char) c)
			return ((char *) & s[i]);
	}
	return (NULL);
}
