/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 11:44:06 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/21 09:34:57 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include "ft_printf/ft_printf.h"
# include <stdbool.h>
# include <math.h>

# define SIMPLE_SIZE 10
# define MEDIUM_SIZE_MIN 10
# define MEDIUM_SIZE_MAX 1500
# define COMPLEX_SIZE 1500

typedef struct s_stats
{
	size_t		sa;
	size_t		sb;
	size_t		ss;
	size_t		pa;
	size_t		pb;
	size_t		ra;
	size_t		rb;
	size_t		rr;
	size_t		rra;
	size_t		rrb;
	size_t		rrr;
	double	disorder;
	char	*strategy;
	char	*complexity;
	size_t		total_ops;
	size_t		print_logs;
}	t_stats;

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
	size_t	error;
}				t_flagtype;

size_t	ft_flag(char *flag, t_flagtype *count);
size_t	ft_testflag(char *argv, t_flagtype *count);
size_t	ft_parsing(size_t i, char **argv, t_flagtype *count, t_list **ls);
void	ft_select_algo(t_flagtype *count, t_list **lst_a, t_stats	*stats);
void	selection_sort(t_list **lst_a, t_list **lst_b,
			size_t size, t_stats *stats);
void	radix_sort(t_list **lst_a, t_list **lst_b, size_t size, t_stats *stats);
void	ft_swap(t_list **lst, size_t lst_choice, t_stats *stats);
void	ft_ss(t_list **lst_a, t_list **lst_b, t_stats *stats);
void	ft_p(t_list **lst_to, t_list **lst_from,
			size_t lst_choice, t_stats *stats);
void	ft_r(t_list **lst, size_t lst_choice, t_stats *stats);
void	ft_rr(t_list **lst_a, t_list **lst_b, t_stats *stats);
void	ft_rrx(t_list **lst, size_t lst_choice, t_stats *stats);
void	ft_rrr(t_list **lst_a, t_list **lst_b, t_stats *stats);
size_t	is_array_sorted(t_list *lst);
void	print_benchmark(t_stats *stats);
void	disorder(t_list *lst_a, t_stats *stats);
size_t	index_table(t_list *lst, size_t size);
void	bucket_sort(t_list **lst_a, t_list **lst_b, t_flagtype *count,
			t_stats *stats);
#endif