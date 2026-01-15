/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 11:42:48 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/15 12:00:39 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

int	main(int argc, char **argv)
{
	int index;
	t_flagtype type;
	t_flagtype *count;
	
	count = &type;
	ft_bzero(count, sizeof(t_flagtype));
	index = 0;
	if (argc <= 1)
		return (ft_printf("Error\n"));
	index = ft_testflag(argc, *argv, count);
	if (ft_parsing(index, *argv, count) == 1)
		return (ft_printf("Error\n"));
	select_algo(lst_a, count);
	return (0);
}

int	select_algo( int *stack, t_flagtype *count)
{	
	t_stats bench;
	t_stats *stats;
	
	stats = &bench;
	ft_bzero(stats, sizeof(t_stats));
	if (count->nbofflags == 2)
	{
		if (disorder(stack, count->sizeofstack) < 0.2 || SIMPLE == true)
			selection_sort(lst_a, lst_b, count->sizeofstack, stats);
		if ((disorder(stack, count->sizeofstack) >= 0.2 && disorder(stack, count->sizeofstack) < 0.5) || MEDIUM == true)
			Medium(lst_a, lst_b, count->sizeofstack, stats);
		if (disorder(stack, count->sizeofstack) >= 0.5 || COMPLEX == true)
			radix_sort(lst_a, lst_b, count->sizeofstack, stats);
		if (count->bench == 1)
			print_benchmark(stats);
	}
}

//   /!\/!\/!\/!\/!\/!\/!\ LST_SIZE POUR DISORDER /!\/!\/!\/!\/!\/!\/!\

