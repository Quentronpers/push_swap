/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 14:49:00 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/14 10:14:30 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int			i;
	long long	res;
	int			sign;

	i = 0;
	res = 0;
	sign = 1;
	while ((nptr[i] == 32) || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-')
	{
		sign = sign * -1;
		i++;
	}
	else if (nptr[i] == '+')
		i++;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		if (((res * 10 + nptr[i] - '0') / 10) != res)
			return (LLONG_MAX * (sign > 0) + LLONG_MIN * (sign < 0));
		res = (res * 10) + (nptr[i] - '0');
		i++;
	}
	return (res * sign);
}
/*
int	main(void)
{
	printf("%d", ft_atoi("1542"));
	return (0);
}*/
