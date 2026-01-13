/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 15:11:59 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/13 19:03:37 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <limits.h>
#include "bordel.h"

int	ft_atoi(char *nptr)
{
	size_t			i;
	long long int	nb;
	int				count;

	i = 0;
	nb = 0;
	count = 1;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == 32)
		i++;
	if (nptr[i] == 45 || nptr[i] == 43)
	{
		if (nptr[i] == 45)
			count *= -1;
		i++;
	}
	while (nptr[i] >= 48 && nptr[i] <= 57)
	{
		if ((nb != (nb * 10 + (nptr[i] - 48)) / 10))
			return (LLONG_MAX * (count > 0) + LLONG_MIN * (count < 0));
		nb = nb * 10 + (nptr[i] - 48);
		i++;
	}
	return (nb * count);
}
/*
#include <stdlib.h>
#include <stdio.h>

int main()
{
	const char *str = "";
	printf("ma fct = %d\n", ft_atoi(str));
	printf("fct originale = %d\n", atoi(str));
	return (0);
}
*/