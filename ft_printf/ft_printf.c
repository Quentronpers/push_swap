/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 08:32:40 by qdecross          #+#    #+#             */
/*   Updated: 2025/12/01 09:11:47 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>

int	ft_printf(const char *s, ...)
{
	va_list	args;
	int		i;
	int		count;

	i = -1;
	count = 0;
	va_start(args, s);
	while (s[++i])
	{
		if (s[i] == '%')
		{
			i++;
			count += master_sorter(s[i], args);
		}
		else
		{
			ft_putchar_fd(s[i], 1);
			count++;
		}
	}
	va_end(args);
	return (count);
}

// int	main(void)
// {
// 	int		res;

// 	res = 0;
// 	res = __builtin_printf("[Printf] %u \n", INT_MAX);
// 	__builtin_printf("[Printf] taille printf = %d\n", res);
// //	ft_printf("[ft_Printf] taille printf = %d\n", res);
// 	res = ft_printf("[ft_Printf] %u \n", INT_MAX);
// //	__builtin_printf("[Printf] taille printf = %d\n", res);
// 	ft_printf("[ft_Printf] taille printf = %d\n", res);
// 	return (0);
// }
