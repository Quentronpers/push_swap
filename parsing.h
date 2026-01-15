/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 19:01:45 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/15 13:46:47 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_H
# define PARSING_H

# include <stdlib.h> ///// oublie pas de trouver une autre librairie !!!!
# include <stdbool.h>

typedef struct s_flagtype
{
	size_t	no_flag;
	size_t	simple;
	size_t	medium;
	size_t	complex;
	size_t	adaptative;
	size_t	bench;
	size_t	nbofflags;
	size_t	szstk;
}				t_flagtype;

int		ft_strncmp(const char *s1, const char *s2, size_t n);
int		ft_atoi(char *nptr);
size_t	ft_strlen(const char *str);
void	ft_flag(char *flag, t_flagtype *count);
int		ft_testflag(char *argv, t_flagtype *count);
int		ft_parsing(size_t index, char **argv, t_flagtype *count, int **lst_a);
size_t	ft_scan(char *c, t_flagtype *count);
int		ft_select_algo( int *stck, t_flagtype *count);

#endif