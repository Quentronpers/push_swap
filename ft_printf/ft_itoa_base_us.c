/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa_base_us.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 10:21:31 by qdecross          #+#    #+#             */
/*   Updated: 2025/12/01 09:09:59 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	base_valide(char *base, unsigned long base_lenght)
{
	unsigned long	i;
	unsigned long	d;

	i = 0;
	if (base_lenght < 2)
		return (0);
	while (i < base_lenght)
	{
		if (base[i] < 32 || base[i] == '+'
			|| base[i] == '-' || base[i] > 126)
			return (0);
		d = i +1;
		while (d < base_lenght)
		{
			if (base[i] == base[d])
				return (0);
			d++;
		}
		i++;
	}
	return (1);
}

static int	number_lenght(unsigned long nbr, unsigned long base_lenght)
{
	int	i;

	i = 1;
	if (nbr == 0)
		return (1);
	while (nbr >= base_lenght)
	{
		nbr = nbr / base_lenght;
		i++;
	}
	return (i);
}

char	*ft_itoa_base_us(unsigned long nbrl, char *base)
{
	unsigned long		base_lenght;
	int					nbr_len;
	char				*res;

	base_lenght = ft_strlen(base);
	if (base_valide(base, base_lenght) != 1)
		return (NULL);
	nbr_len = number_lenght(nbrl, base_lenght);
	res = ft_calloc(nbr_len + 1, sizeof(char));
	if (!res)
		return (NULL);
	if (nbrl == 0)
		res[--nbr_len] = base[nbrl % base_lenght];
	while (nbrl > 0)
	{
		res[--nbr_len] = base[nbrl % base_lenght];
		nbrl = nbrl / base_lenght;
	}
	return (res);
}
