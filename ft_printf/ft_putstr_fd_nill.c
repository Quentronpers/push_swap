/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd_nill.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 11:24:03 by qdecross          #+#    #+#             */
/*   Updated: 2025/12/01 09:10:00 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr_fd_nill(char *s, int fd)
{
	if (s)
		return (write(fd, s, ft_strlen(s)));
	return (write(fd, "(nil)", 6));
}

/*
int	main(void)
{
	ft_putstr_fd("Salut", 1);
	return (0);
}*/
