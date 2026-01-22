/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 10:09:43 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/22 14:05:49 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static	void	disorder_printer(t_stats *stats)
{
	const int	total_val = (int)(stats->disorder * 10000);
	const int	integer = total_val / 100;
	const int	decimal = total_val % 100;

	if (stats->disorder > 0.0 && stats->disorder < 1.0)
	{
		ft_putnbr_fd(integer, 2);
		ft_putchar_fd('.', 2);
		ft_putnbr_fd(decimal, 2);
		ft_putchar_fd('%', 2);
	}
	else if (stats->disorder == 0.0)
		ft_putstr_fd("00.00%%", 2);
	else if (stats->disorder == 1.0)
		ft_putstr_fd("100.00%%", 2);
	ft_putstr_fd("\n", 2);
}

static	void	print_disorder_total(t_stats *stats)
{
	ft_putstr_fd("Disorder: ", 2);
	disorder_printer(stats);
	ft_putstr_fd("Used strategy: ", 2);
	ft_putstr_fd(stats->strategy, 2);
	ft_putstr_fd("\nComplexity: ", 2);
	ft_putstr_fd(stats->complexity, 2);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("Total Operations: ", 2);
	ft_putnbr_fd(stats->total_ops, 2);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("sa: ", 2);
	ft_putnbr_fd(stats->sa, 2);
	ft_putstr_fd(" | sb: ", 2);
	ft_putnbr_fd(stats->sb, 2);
	ft_putstr_fd(" | ss: ", 2);
	ft_putnbr_fd(stats->ss, 2);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("pa: ", 2);
	ft_putnbr_fd(stats->pa, 2);
	ft_putstr_fd(" | pb: ", 2);
	ft_putnbr_fd(stats->pb, 2);
	ft_putstr_fd("\n", 2);
}

void	print_benchmark(t_stats *stats)
{
	if (!stats)
		return ;
	ft_putendl_fd("\n=== BENCHMARK ===\n", 2);
	print_disorder_total(stats);
	ft_putstr_fd("ra: ", 2);
	ft_putnbr_fd(stats->ra, 2);
	ft_putstr_fd(" | rb: ", 2);
	ft_putnbr_fd(stats->rb, 2);
	ft_putstr_fd(" | rr: ", 2);
	ft_putnbr_fd(stats->rr, 2);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("rra:", 2);
	ft_putnbr_fd(stats->rra, 2);
	ft_putstr_fd(" | rrb:", 2);
	ft_putnbr_fd(stats->rrb, 2);
	ft_putstr_fd(" | rrr:", 2);
	ft_putnbr_fd(stats->rrr, 2);
	ft_putstr_fd("\n\n=================\n", 2);
}
