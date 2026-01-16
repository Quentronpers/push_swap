/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 15:59:33 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/13 14:33:29 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*tmp_dest;
	unsigned char	*tmp_src;
	size_t			i;

	i = 0;
	if (src == NULL && dest == NULL)
		return (dest);
	tmp_dest = (unsigned char *) dest;
	tmp_src = (unsigned char *) src;
	if (tmp_dest > tmp_src)
	{
		while (n-- > 0)
		{
			tmp_dest[n] = tmp_src[n];
		}
	}
	else
	{
		while (i < n)
		{
			tmp_dest[i] = tmp_src[i];
			i++;
		}
	}
	return (dest);
}
/*
int	main(void)
{
	char src[] = "Hello World!";
	char dest[20];
	char buf[] = "0123456789";

	printf("sans overlap\n");
	printf("src avant: %s\n", src);
	printf("dest avant: %s\n", dest);
	ft_memmove(dest, src, 12);
	printf("dest apres:  %s\n\n", dest);
	printf("avec overlap\n");
	printf("buf avant: %s\n", buf);
	ft_memmove(buf + 4, buf, 6);
	printf("buf apres: %s\n", buf);
	return (0);
}*/
