/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 09:16:59 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/14 14:35:31 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(void)
{
	ssize_t		tab[10] = {5, 3, 1, 6, 2, 10, 9, 8, 4, 7};
	int		arraylength = sizeof(tab) / sizeof(tab[0]);
	int		i = 0;
	t_list	*lst_a = NULL;
	t_list	*lst_b = NULL;
	t_stats	*stats = NULL;

	while (i < arraylength)
	{
		ft_lstadd_back(&lst_a, ft_lstnew((void *)tab[i]));
		i++;
	}
	// i = selection_sort(&lst_a, &lst_b, arraylength, stats);
	i = radix_sort(&lst_a, &lst_b, arraylength, stats);
	ft_printf("Number of operations : %d\n--\n", i);
	i = -1;
	while (++i < arraylength)
	{
		ft_printf("%d, ", lst_a->content);
		lst_a = lst_a->next;
	}
	return (0);
}
