/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 09:16:59 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/13 13:05:48 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(void)
{
	ssize_t		tab[6] = {2, 1, 3, 6, 5, 8};
	int		arraylength = sizeof(tab) / sizeof(tab[0]);
	int		i = 0;
	t_list	*lst_a = NULL;
	t_list	*lst_b = NULL;

	while (i < arraylength)
	{
		ft_lstadd_back(&lst_a, ft_lstnew((void *)tab[i]));
		i++;
	}
	simple_swap(&lst_a, &lst_b);
	return (0);
}
