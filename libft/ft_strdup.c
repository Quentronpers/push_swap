/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 08:32:47 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/20 13:13:06 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*dup;
	char	*tmp_s;
	size_t	i;

	tmp_s = (char *) s;
	i = ft_strlen(tmp_s) + 1;
	dup = ft_calloc(i, sizeof(char));
	if (!dup)
		return (NULL);
	ft_memcpy(dup, tmp_s, i);
	return (dup);
}
/*
int	main(void)
{
	char	*res;

	res = ft_strdup("Salut la team");
	printf("%s", res);
	free(res);
	return (0);
}*/
