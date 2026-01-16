/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sorting.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 15:53:17 by qdecross          #+#    #+#             */
/*   Updated: 2025/12/01 08:27:44 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>

static int	sorter_1(char c, va_list args, char *tmp)
{
	int		count;
	void	*tmpv;

	count = 0;
	if (c == 'c')
		count += ft_putchar_fd(va_arg(args, int), 1);
	if (c == 's')
	{
		tmp = va_arg(args, char *);
		count += ft_putstr_fd(tmp, 1);
	}
	if (c == 'p')
	{
		tmpv = va_arg(args, void *);
		if ((uintptr_t) tmpv == 0)
			count += ft_putstr_fd("(nil)", 1);
		else
		{
			tmp = ft_itoa_base_us((uintptr_t) tmpv, "0123456789abcdef");
			count += ft_putstr_fd("0x", 1);
			count += ft_putstr_fd_nill(tmp, 1);
			free(tmp);
		}
	}
	return (count);
}

static int	sorter_2(char c, va_list args, char *tmp)
{
	int				count;

	count = 0;
	if (c == 'd')
	{
		tmp = ft_itoa(va_arg(args, int));
		count += ft_putstr_fd_nill(tmp, 1);
	}
	if (c == 'i')
	{
		tmp = ft_itoa(va_arg(args, int));
		count += ft_putstr_fd_nill(tmp, 1);
	}
	if (c == 'u')
	{
		tmp = ft_itoa_base_us(va_arg(args, unsigned int), "0123456789");
		count += ft_putstr_fd_nill(tmp, 1);
	}
	free(tmp);
	return (count);
}

static int	sorter_3(char c, va_list args, char *tmp)
{
	int		count;

	count = 0;
	if (c == 'x')
	{
		tmp = ft_itoa_base_us(va_arg(args, unsigned int), "0123456789abcdef");
		count += ft_putstr_fd_nill(tmp, 1);
	}
	if (c == 'X')
	{
		tmp = ft_itoa_base_us(va_arg(args, unsigned int), "0123456789ABCDEF");
		count += ft_putstr_fd_nill(tmp, 1);
	}
	if (c == '%')
		count += ft_putchar_fd('%', 1);
	free(tmp);
	return (count);
}

int	master_sorter(char c, va_list args)
{
	int		count;
	char	*tmp;

	tmp = NULL;
	count = 0;
	if (c == 'c' || c == 's' || c == 'p')
		count = sorter_1(c, args, tmp);
	else if (c == 'd' || c == 'i' || c == 'u')
		count = sorter_2(c, args, tmp);
	else if (c == 'x' || c == 'X' || c == '%')
		count = sorter_3(c, args, tmp);
	else
	{
		write(2, " Argument type error", 22);
		return (22);
	}
	return (count);
}
