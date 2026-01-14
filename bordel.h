/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bordel.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 19:01:45 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/14 16:51:51 by ldemaill         ###   ########.fr       */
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
typedef struct s_bordel
{
	int no_flag;
	int simple;
	int medium;
	int complex;
	int adaptative;
	int bench;
	t_bordel *next;
}				t_bordel;


int	ft_flag(char *flag, t_bordel *bordel);
int	ft_strncmp(const char *s1, const char *s2, size_t n);
int	ft_atoi(char *nptr);
size_t	ft_strlen(const char *str);
void	initflags(t_bordel init);

# endif