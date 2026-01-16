/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 13:27:36 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/13 15:24:11 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*tmp_s;
	unsigned char	tmp_c;
	size_t			i;

	i = 0;
	tmp_s = (unsigned char *) s;
	tmp_c = (unsigned char) c;
	while (i < n)
	{
		if (tmp_s[i] == tmp_c)
			return ((void *) &tmp_s[i]);
		i++;
	}
	return (NULL);
}
/*
int	main(void)
{
	const char	*str = "Salut l'ami";
	char		*res;

	res = (char *)ft_memchr(str, 'b', 4);
	printf("%s\n", res);
	return (0);
}*/
