/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 11:52:51 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/13 15:07:16 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;
	char	tmp_c;

	tmp_c = (char) c;
	i = 0;
	while (i < ft_strlen(s) + 1)
	{
		if (s[ft_strlen(s) - i] == tmp_c)
			return ((char *) &s[ft_strlen(s) - i]);
		i++;
	}
	return (NULL);
}
/*
int	main(void)
{
	printf("%s", ft_strrchr("Salut l'ami", 'a'));
	return (0);
}*/
