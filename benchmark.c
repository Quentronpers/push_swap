/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 10:09:43 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/19 10:46:17 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static	void	disorder_printer(t_stats *stats)
{
	if (stats->disorder > 0.0 && stats->disorder < 1.0)
	{
		ft_putstr_fd("0.", 2);
		ft_putnbr_fd((int)(stats->disorder * 100), 2);
	}
	else
	{
		ft_putnbr_fd((int)stats->disorder, 2);
		ft_putstr_fd(".00", 2);
	}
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
