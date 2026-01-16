/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 10:22:39 by qdecross          #+#    #+#             */
/*   Updated: 2025/12/01 09:10:00 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	number_lenght(long nbr)
{
	int	i;

	i = 1;
	if (nbr == 0)
		return (1);
	if (nbr < 0)
	{
		nbr = -nbr;
		i++;
	}
	while (nbr >= 10)
	{
		nbr = nbr / 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	int		nbr_len;
	long	nbrl;
	char	*res;

	nbrl = n;
	nbr_len = number_lenght(nbrl);
	res = ft_calloc(nbr_len + 1, sizeof(char));
	if (!res)
		return (NULL);
	if (nbrl == 0)
		res[--nbr_len] = nbrl % 10 + 48;
	if (nbrl < 0)
	{
		nbrl = -nbrl;
		res[0] = '-';
	}
	while (nbrl > 0)
	{
		res[--nbr_len] = nbrl % 10 + 48;
		nbrl = nbrl / 10;
	}
	return (res);
}
/*
int	main(void)
{
	char *res;

	res = ft_itoa(-1000);
	printf("%s", res);
	free(res);
	return (0);
}*/
