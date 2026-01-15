/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 09:16:59 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/15 11:06:09 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(void)
{
	ssize_t		tab[10] = {5, 3, 1, 6, 2, 10, 9, 8, 4, 7};
	int		arraylength = sizeof(tab) / sizeof(tab[0]);
	t_list	*lst_a = NULL;
	t_list	*lst_b = NULL;
	int i = 0;
	t_stats stats_data;
	t_stats *stats = &stats_data;

	ft_bzero(stats, sizeof(t_stats));
	while (i < arraylength)
	{
		ft_lstadd_back(&lst_a, ft_lstnew((void *)tab[i]));
		i++;
	}
	// selection_sort(&lst_a, &lst_b, arraylength, stats);
	radix_sort(&lst_a, &lst_b, arraylength, stats);
	print_benchmark(stats);
	i = -1;
	// while (++i < arraylength)
	// {
	// 	ft_printf("%d, ", lst_a->content);
	// 	lst_a = lst_a->next;
	// }
	ft_lstclear(&lst_a, NULL);
	return (0);
}
