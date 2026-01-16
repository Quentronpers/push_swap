/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 09:48:31 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/20 11:05:55 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	sep_scanner(char car, char charset)
{
	if (car == charset)
		return (1);
	if (car == '\0')
		return (1);
	return (0);
}

static int	count_words(const char *s, char charset)
{
	int	i;
	int	w;

	i = 0;
	w = 0;
	while (s[i])
	{
		if (sep_scanner(s[i + 1], charset) == 1
			&& sep_scanner(s[i], charset) == 0)
		{
			w++;
		}
		i++;
	}
	return (w);
}

static void	word(char *to, char const *from, char charset)
{
	int	i;

	i = 0;
	while (sep_scanner(from[i], charset) == 0)
	{
		to[i] = from[i];
		i++;
	}
	to[i] = '\0';
}

static int	splitwriter(char **split, char const *str, char charset)
{
	int	i;
	int	j;
	int	w;

	i = 0;
	w = 0;
	while (str[i])
	{
		if (sep_scanner(str[i], charset) == 1)
			i++;
		else
		{
			j = 0;
			while (sep_scanner(str[i + j], charset) == 0)
				j++;
			split[w] = ft_calloc(j + 1, sizeof(char));
			if (!split[w])
				return (0);
			word(split[w], str + i, charset);
			w++;
			i += j;
		}
	}
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	int		w;
	int		i;

	if (!s)
		return (NULL);
	w = count_words(s, c);
	result = ft_calloc(w + 1, sizeof(char *));
	if (!result)
		return (NULL);
	if (!splitwriter(result, s, c))
	{
		i = 0;
		while (result[i])
			free(result[i++]);
		free(result);
		return (NULL);
	}
	return (result);
}
/*
int	main(void)
{
	char	**res = ft_split("Salut ca va ?", ' ');
	
	printf("%s\n", res[0]);
	printf("%s\n", res[1]);
	printf("%s\n", res[2]);
	printf("%s\n", res[3]);
	free (*res);
	free (res);
	return (0);
}*/
