/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_split.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: hhorra <hhorra@student.1337.ma>           #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/24 22:35:21 by hhorra           #+#    #+#              */
/*   Updated: 2026/11/08 19:01:47 by hhorra          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_count_words(const char *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

static char	*ft_copy_word(const char *s, size_t *i, char c)
{
	size_t	start;
	size_t	len;
	size_t	j;
	char	*word;

	start = *i;
	len = 0;
	while (s[start + len] != '\0' && s[start + len] != c)
		len++;
	word = malloc(len + 1);
	if (word == NULL)
		return (NULL);
	j = 0;
	while (j < len)
	{
		word[j] = s[start + j];
		j++;
	}
	word[j] = '\0';
	*i += len;
	return (word);
}

static void	ft_free_words(char **words)
{
	size_t	i;

	i = 0;
	while (words[i] != NULL)
		free(words[i++]);
	free(words);
}

static char	**ft_fill_words(char **words, const char *s, char c)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (s[i] != '\0')
	{
		while (s[i] == c)
			i++;
		if (s[i] == '\0')
			break ;
		words[j] = ft_copy_word(s, &i, c);
		if (words[j] == NULL)
			return (ft_free_words(words), NULL);
		j++;
	}
	words[j] = NULL;
	return (words);
}

char	**ft_split(char const *s, char c)
{
	char	**words;

	if (s == NULL)
		return (NULL);
	words = malloc((ft_count_words(s, c) + 1) * sizeof(char *));
	if (words == NULL)
		return (NULL);
	words[0] = NULL;
	return (ft_fill_words(words, s, c));
}
