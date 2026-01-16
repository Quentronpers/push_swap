/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 08:27:34 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/19 09:23:38 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	srclen;

	srclen = ft_strlen(src);
	if (!dst)
		return (srclen);
	if (size > srclen + 1)
	{
		ft_memcpy(dst, src, srclen + 1);
	}
	else if (size != 0)
	{
		ft_memcpy(dst, src, size - 1);
		dst[size - 1] = '\0';
	}
	return (srclen);
}
/*
int	main(void)
{
	char	src[20] = "salut";
	char	dst[20];

	printf("%zu\n", ft_strlcpy(dst, src, 3));
	printf("%s\n", src);
	printf("%s\n", dst);
	return (0);
}*/
