/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_itoa.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: hhorra <hhorra@student.1337.ma>           #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/20 23:58:27 by hhorra           #+#    #+#              */
/*   Updated: 2026/11/08 19:01:30 by hhorra          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_num_len(int n)
{
	size_t	len;

	len = 0;
	if (n <= 0)
		len++;
	while (n != 0)
	{
		len++;
		n = n / 10;
	}
	return (len);
}

static void	ft_fill_num(char *str, long num, size_t len)
{
	size_t	i;

	i = len - 1;
	if (num < 0)
	{
		str[0] = '-';
		num = -num;
	}
	if (num == 0)
		str[0] = '0';
	while (num > 0)
	{
		str[i] = num % 10 + '0';
		num = num / 10;
		if (i > 0)
			i--;
	}
}

char	*ft_itoa(int n)
{
	long	num;
	size_t	len;
	char	*str;

	len = ft_num_len(n);
	num = n;
	str = malloc((len + 1) * sizeof(char));
	if (str == NULL)
		return (NULL);
	str[len] = '\0';
	ft_fill_num(str, num, len);
	return (str);
}
