/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 15:24:03 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/20 13:24:30 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	start_trim(char const *s1, char const *set, size_t set_len);
static size_t	stop_trim(char const *s1, char const *set, size_t set_len);

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	set_len;
	size_t	start;
	size_t	stop;
	char	*res;

	if (!s1)
		return (NULL);
	if (set)
		set_len = ft_strlen(set);
	else
		set_len = 0;
	start = start_trim(s1, set, set_len);
	stop = stop_trim(s1, set, set_len);
	if (stop < start)
	{
		res = ft_calloc(1, sizeof(char));
		if (!res)
			return (NULL);
		return (res);
	}
	res = ft_calloc((stop - start) + 1, sizeof(char));
	if (!res)
		return (NULL);
	ft_memmove(res, s1 + start, stop - start);
	return (res);
}

static size_t	start_trim(char const *s1, char const *set, size_t set_len)
{
	size_t	start;
	size_t	j;

	start = 0;
	j = 0;
	if (!set)
		return (start);
	while (j < set_len)
	{
		while (s1[start] == set[j])
		{
			start++;
			j = 0;
		}
		j++;
	}
	return (start);
}

static size_t	stop_trim(char const *s1, char const *set, size_t set_len)
{
	size_t	stop;
	size_t	j;

	stop = ft_strlen(s1) - 1;
	if (!set)
		return (stop + 1);
	j = 0;
	while (j < set_len)
	{
		while (s1[stop] == set[j])
		{
			stop--;
			j = 0;
		}
		j++;
	}
	stop++;
	return (stop);
}
/*
int	main(void)
{
	char	*res;

	res = ft_strtrim("****Salut****", "*");
	printf("%s", res);
	free(res);
	return (0);
}*/
