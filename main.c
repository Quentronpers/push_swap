/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 11:42:48 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/20 13:14:15 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_flagtype	count;
	t_stats		stats;
	t_list		*lst_a;

	lst_a = NULL;
	ft_bzero(&count, sizeof(t_flagtype));
	ft_bzero(&stats, sizeof(t_stats));
	if (argc <= 1)
		return (0);
	if (ft_parsing(1, argv, &count, &lst_a) == 1)
		return (ft_printf("Error\n"));
	disorder(lst_a, &stats);
	if (stats.disorder == 0.0)
		return (ft_printf("Already sorted\n"));
	if (stats.disorder == -1.0)
		return (ft_printf("Error\n"));
	ft_select_algo(&count, &lst_a, &stats);
	ft_lstclear(&lst_a, NULL);
	return (0);
}

void	size_selection(t_flagtype *count, t_list **lst_a,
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
	}
	if (count->bench == 1)
		print_benchmark(stats);
}
