/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_swap.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 11:47:56 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/05 14:43:17 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// static void	custom_del(void *noeud)
// {
// 	if (noeud)
// 	{
// 		free(noeud);
// 	}
// }

void	simple_swap(t_list *lst_a, t_list *lst_b)
{
	while (lst_a->next)
	{
		if (lst_a->content > lst_a->next->content)
			ft_swap((ssize_t *)&lst_a->content,
				(ssize_t *)&lst_a->next->content, 0);
		if (lst_a->content < lst_a->next->content)
			ft_p(&lst_b, &lst_a, 1);
	}
	while (lst_b->next)
		ft_p(&lst_a, &lst_b, 0);
	ft_p(&lst_a, &lst_b, 0);
	lst_b = NULL;
	while (lst_a->next)
	{
		__builtin_printf("liste a : %ld\n", (ssize_t)lst_a->content);
		lst_a = lst_a->next;
	}
	__builtin_printf("liste a : %ld\n", (ssize_t)lst_a->content);
}
