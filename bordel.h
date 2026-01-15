/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bordel.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 19:01:45 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/15 09:03:37 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef BORDEL_H
# define BORDEL_H

#include <stdio.h>

typedef enum e_flags
{
	NO_FLAG,
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTATIVE,
	BENCH,
}			t_flags;

typedef struct s_flagtype
{
	size_t no_flag;
	size_t simple;
	size_t medium;
	size_t complex;
	size_t adaptative;
	size_t bench;
	size_t nbofflags;
}				t_flagtype;

int	ft_strncmp(const char *s1, const char *s2, size_t n);
int	ft_atoi(char *nptr);
size_t	ft_strlen(const char *str);
int	ft_flag(char *flag, t_flagtype *count);
int	testflag(int argc, char **argv);

# endif