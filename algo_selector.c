/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_selector.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 15:25:54 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/21 13:53:25 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	size_selection(t_flagtype *count, t_list **lst_a,
		t_list **lst_b, t_stats *stats)
{
	if (count->szstk <= SIMPLE_SIZE)
		selection_sort(lst_a, lst_b, count->szstk, stats);
	else if (count->szstk > MEDIUM_SIZE_MIN && count->szstk < MEDIUM_SIZE_MAX)
		bucket_sort(lst_a, lst_b, count, stats);
	else if (count->szstk >= COMPLEX_SIZE)
		radix_sort(lst_a, lst_b, count->szstk, stats);
}

void	ft_select_algo(t_flagtype *count, t_list **lst_a, t_stats *stats)
{
	t_list	*lst_b;

	lst_b = NULL;
	if (count->nbofflags != 0 && count->adaptative == 0)
	{
		if (count->simple == true)
			selection_sort(lst_a, &lst_b, count->szstk, stats);
		if (count->medium == true)
			bucket_sort(lst_a, &lst_b, count, stats);
		if (count->complex == true)
			radix_sort(lst_a, &lst_b, count->szstk, stats);
	}
	else
	{
		if (stats->disorder >= 0.5)
			size_selection(count, lst_a, &lst_b, stats);
		else if (stats->disorder >= 0.2 && stats->disorder < 0.5)
			size_selection(count, lst_a, &lst_b, stats);
		else if (stats->disorder < 0.2)
			size_selection(count, lst_a, &lst_b, stats);
		stats->strategy = "Adaptive";
	}
	if (count->bench == 1)
		print_benchmark(stats);
}
