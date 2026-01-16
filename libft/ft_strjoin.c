/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 14:52:40 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/20 11:30:33 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*res;
	size_t	len;

	len = 0;
	if (!s1 && !s2)
		return (NULL);
	if (s1)
		len = ft_strlen(s1);
	if (s2)
		len += ft_strlen(s2) + 1;
	res = ft_calloc(len, sizeof(char));
	if (!res)
		return (NULL);
	if (s1)
		ft_memmove(res, s1, ft_strlen(s1));
	if (s2 && s1)
		ft_memmove(res + ft_strlen(s1), s2, ft_strlen(s2));
	else if (s2 && !s1)
		ft_memmove(res, s2, ft_strlen(s2));
	return (res);
}
/*
int	main(void)
{
	char	*res;

	res = ft_strjoin("Salut", " test");
	printf("%s", res);
	free(res);
	return (0);
}*/
