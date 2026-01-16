/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 12:59:43 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/17 08:42:50 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;

	if (!s)
		return (NULL);
	if (start >= ft_strlen(s))
	{
		sub = ft_calloc(1, sizeof(char));
		if (!sub)
			return (NULL);
	}
	else if (len > ft_strlen(s) - start)
	{
		sub = ft_calloc((ft_strlen(s) - start + 1), sizeof(char));
		if (!sub)
			return (NULL);
		ft_memcpy(sub, s + start, (ft_strlen(s) - start + 1));
	}
	else
	{
		sub = ft_calloc(len + 1, sizeof(char));
		if (!sub)
			return (NULL);
		ft_memcpy(sub, s + start, len);
	}
	return (sub);
}
/*
int	main(void)
{
	char	*res;

	res = ft_substr("Salut", 1, 7);
	printf("%s", res);
	free(res);
	return (0);
}*/
