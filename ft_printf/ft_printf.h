/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 08:57:13 by qdecross          #+#    #+#             */
/*   Updated: 2025/12/01 08:36:55 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

/* Includes */

# include <unistd.h>
# include <stdlib.h>
//# include <stdio.h>
# include <limits.h>
# include <stdint.h>
# include <stdarg.h>

/*Support Functions*/

size_t	ft_strlen(const char *s);
void	ft_bzero(void *s, size_t n);
void	*ft_calloc(size_t nmemb, size_t size);
char	*ft_itoa(int n);
int		ft_putchar_fd(char c, int fd);
int		ft_putstr_fd(char *s, int fd);
int		ft_putstr_fd_nill(char *s, int fd);
char	*ft_itoa_base_us(unsigned long nbrl, char *base);

/*printf functions*/

int		ft_printf(const char *s, ...);
int		master_sorter(char c, va_list args);

#endif