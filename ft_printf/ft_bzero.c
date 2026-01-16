/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 15:13:41 by qdecross          #+#    #+#             */
/*   Updated: 2025/12/01 09:09:59 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*tmp;

	tmp = (unsigned char *) s;
	while (n > 0)
	{
		*(tmp++) = 0;
		n--;
	}
}
/*
int	main(void)
{
	char	buf[20] = "Hello World!";
	size_t	decalage_memoire = 5;

	printf("%s\n", buf);
	ft_bzero(buf, decalage_memoire);
	printf("%s\n", buf + decalage_memoire);

	return (0);
}*/
