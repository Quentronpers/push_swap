/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 19:01:45 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/15 12:12:06 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# ifndef PARSING_H
# define PARSING_H

#include <stdio.h> ///// oublie pas de trouver une autre librairie !!!!
#include <stdbool.h>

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
	size_t sizeofstack;
}				t_flagtype;

int		ft_strncmp(const char *s1, const char *s2, size_t n);
int		ft_atoi(char *nptr);
size_t	ft_strlen(const char *str);
int		ft_flag(char *flag, t_flagtype *count);
int		ft_testflag(int argc, char **argv, t_flagtype *count);
int		ft_parsing(size_t index, char **argv, t_flagtype *count);
size_t	ft_scan(char *c)

# endif