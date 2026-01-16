/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 11:42:48 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/16 09:29:13 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	// t_flagtype	type; //superflu
	t_flagtype	count;

	// count = &type; /// tu cree un doublon avec ca.
	ft_bzero(&count, sizeof(t_flagtype));
	if (argc <= 1)
		return (ft_printf("Error\n"));
	if (ft_parsing(1, *argv, &count, lst_a) == 1)
		return (ft_printf("Error\n"));
	ft_select_algo(lst_a, &count);
	return (0);
}

int	ft_select_algo( int *stck, t_flagtype *count)
{
	// t_stats	bench; //pareil
	t_stats	stats;

	// stats = &bench;  ///pareil
	ft_bzero(&stats, sizeof(t_stats));
	if (count->nbofflags == 2)
	{
		if (disorder(stck, count->szstk) < 0.2 || count->simple == true)
			selection_sort(lst_a, lst_b, count->szstk, &stats);
		if ((disorder(stck, count->szstk) >= 0.2
				&& disorder(stck, count->szstk) < 0.5) || count->medium == true)
			bucket_sort(lst_a, lst_b, count->szstk, &stats);
		if (disorder(stck, count->szstk) >= 0.5 || count->complex == true)
			radix_sort(lst_a, lst_b, count->szstk, &stats);
		if (count->bench == 1)
			print_benchmark(&stats);
	}
}
