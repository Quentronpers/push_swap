/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 20:45:28 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/13 19:03:41 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bordel.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while ((s1[i] || s2[i]) && (i < n))
	{
		if (s1[i] != s2[i])
			return ((unsigned char) s1[i] - (unsigned char) s2[i]);
		i++;
	}
	return (0);
}
/*
#include <stdio.h>

int	main()
{
	size_t		n = 5;
	char		s1[] = "aaaaa";
	char		s2[] = "aaabb";

	printf("%d\n", ft_strncmp(s1, s2, n));
	return (0);
}
*/