/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 14:21:33 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/13 15:30:25 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (little[0] == '\0')
		return ((char *) big);
	while (big[i] && i < len)
	{
		while ((big[i + j] == little[j] && big[i + j] && i + j < len))
		{
			j++;
			if (little[j] == '\0')
				return ((char *) &big[i]);
		}
		i++;
		j = 0;
	}
	return (NULL);
}
/*
int	main(void)
{
	printf("%s", ft_strnstr("Salut c'est moi", "c'est", 20));
	return (0);
}*/
