/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 09:49:28 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/14 09:30:52 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dstlen;
	size_t	srclen;

	dstlen = ft_strlen(dst);
	srclen = ft_strlen(src);
	if (!src)
		return (dstlen);
	if (!dst)
		return (srclen);
	if (dstlen >= size)
		return (srclen + size);
	if (size > dstlen + srclen)
	{
		ft_memcpy (dst + dstlen, src, srclen + 1);
	}
	else
	{
		ft_memcpy (dst + dstlen, src, size - dstlen - 1);
		dst[size - 1] = '\0';
	}
	return (dstlen + srclen);
}
/*
int	main(void)
{
	char	src[20] = "salut";
	char	dst[20] = "Hello, ";

	printf("%zu\n", ft_strlcat(dst, src, 13));
	printf("%s\n", src);
	printf("%s\n", dst);
	return (0);
}*/
