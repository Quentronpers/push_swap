/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 11:32:46 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/13 15:04:57 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t			i;
	unsigned char	tmp_c;

	tmp_c = (unsigned char) c;
	i = 0;
	while (s[i])
	{
		if (s[i] == tmp_c)
			return ((char *) &s[i]);
		i++;
	}
	if (s[i] == tmp_c)
		return ((char *) &s[i]);
	return (NULL);
}
/*
int	main(void)
{
	printf("%s", ft_strchr("Salut l'ami", 'a'));
	return (0);
}*/
