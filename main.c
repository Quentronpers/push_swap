/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 11:42:48 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/16 15:41:47 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_flagtype	count;
	t_list		*lst_a;

	lst_a = NULL;
	ft_bzero(&count, sizeof(t_flagtype));
	if (argc <= 1)
		return (ft_printf("Error\n"));
	if (ft_parsing(1, argv, &count, &lst_a) == 1)
		return (ft_printf("Error\n"));
	ft_select_algo(&count, &lst_a);
	ft_lstclear(&lst_a, NULL);
	return (0);
}

void	ft_select_algo(t_flagtype *count, t_list **lst_a)
{
	t_stats	stats;
	t_list	*lst_b;

	lst_b = NULL;
	ft_bzero(&stats, sizeof(t_stats));
	if (count->nbofflags != 0)
	{
		if (count->simple == true)
			selection_sort(lst_a, &lst_b, count->szstk, &stats);
		if (count->medium == true)
			selection_sort(lst_a, &lst_b, count->szstk, &stats);
		if (count->complex == true)
			radix_sort(lst_a, &lst_b, count->szstk, &stats);
	}
	else
	{
		if (disorder(*lst_a, &stats) < 0.2)
			selection_sort(lst_a, &lst_b, count->szstk, &stats);
		if ((disorder(*lst_a, &stats) >= 0.2 && disorder(*lst_a, &stats) < 0.5))
			selection_sort(lst_a, &lst_b, count->szstk, &stats);
		if (disorder(*lst_a, &stats) >= 0.5)
			radix_sort(lst_a, &lst_b, count->szstk, &stats);
	}
	if (count->bench == 1)
		print_benchmark(&stats);
}

void	bucket_sort(t_list **lst_a, t_list **lst_b, int size, t_stats *stats)
{
	if (lst_a || lst_b || size || stats)
		return ;
	ft_printf("under developpement");
}
