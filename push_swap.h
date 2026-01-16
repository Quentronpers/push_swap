/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 11:44:06 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/16 09:06:32 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "include_qd/libft.h"
# include "include_qd/ft_printf.h"

typedef struct s_stats
{
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	float	disorder;
	char	*strategy;
	char	*complexity;
	int		total_ops;
	int		print_logs;
}	t_stats;

int		main(void);
void	selection_sort(t_list **lst_a, t_list **lst_b,
			int size, t_stats *stats);
void	radix_sort(t_list **lst_a, t_list **lst_b, int size, t_stats *stats);
int		ft_swap(t_list **lst, int lst_choice, t_stats *stats);
int		ft_ss(t_list **lst_a, t_list **lst_b, t_stats *stats);
int		ft_p(t_list **lst_to, t_list **lst_from,
			int lst_choice, t_stats *stats);
int		ft_r(t_list **lst, int lst_choice, t_stats *stats);
int		ft_rr(t_list **lst_a, t_list **lst_b, t_stats *stats);
int		ft_rrx(t_list **lst, int lst_choice, t_stats *stats);
int		ft_rrr(t_list **lst_a, t_list **lst_b, t_stats *stats);
int		is_array_sorted(t_list *lst);
void	print_benchmark(t_stats *stats);

#endif