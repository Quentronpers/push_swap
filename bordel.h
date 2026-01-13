/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bordel.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 19:01:45 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/13 19:26:48 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef BORDEL_H
# define BORDEL_H

#include <stdio.h>

enum flags
{
	SIMPLE = 0,
	NO_FLAG = 1,
	MEDIUM = 2,
	COMPLEX = 3,
	ADAPTATIVE = 4,
	BENCH = 5,
};

int	ft_flag(char *flag);
int	ft_strncmp(const char *s1, const char *s2, size_t n);
int	ft_atoi(char *nptr);
size_t	ft_strlen(const char *str);

# endif