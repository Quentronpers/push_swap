/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_rules_2.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 11:35:28 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/14 14:19:00 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_rr(t_list **lst_a, t_list **lst_b, t_stats *stats)
{
	t_list	*tmp;

	if ((!lst_a || !*lst_a || !(*lst_a)->next)
		|| (!lst_b || !*lst_b || !(*lst_b)->next))
		return (0);
	tmp = *lst_a;
	*lst_a = (*lst_a)->next;
	tmp->next = NULL;
	ft_lstadd_back(lst_a, tmp);
	tmp = *lst_b;
	*lst_b = (*lst_b)->next;
	tmp->next = NULL;
	ft_lstadd_back(lst_b, tmp);
	if (stats)
	{
		stats->total_ops++;
		stats->rr++;
	}
	ft_putendl_fd("rr", 1);
	return (1);
}

int	ft_rrx(t_list **lst, int lst_choice, t_stats *stats)
{
	t_list	*tmp;
	t_list	*second_to_last;

	if (!lst || !*lst || !(*lst)->next)
		return (0);
	tmp = ft_lstlast(*lst);
	second_to_last = *lst;
	while (second_to_last->next->next)
		second_to_last = second_to_last->next;
	second_to_last->next = NULL;
	ft_lstadd_front(lst, tmp);
	if (stats)
	{
		stats->total_ops++;
		if (lst_choice == 0)
			stats->rra++;
		else if (lst_choice == 1)
			stats->rrb++;
	}
	if (lst_choice == 0)
		ft_putendl_fd("rra", 1);
	else if (lst_choice == 1)
		ft_putendl_fd("rrb", 1);
	return (1);
}

int	ft_rrr(t_list **lst_a, t_list **lst_b, t_stats *stats)
{
	t_list	*tmp;
	t_list	*second_to_last;

	if ((!lst_a || !*lst_a || !(*lst_a)->next)
		|| (!lst_b || !*lst_b || !(*lst_b)->next))
		return (0);
	tmp = ft_lstlast(*lst_a);
	second_to_last = *lst_a;
	while (second_to_last->next->next)
		second_to_last = second_to_last->next;
	second_to_last->next = NULL;
	ft_lstadd_front(lst_a, tmp);
	tmp = ft_lstlast(*lst_b);
	second_to_last = *lst_b;
	while (second_to_last->next->next)
		second_to_last = second_to_last->next;
	second_to_last->next = NULL;
	ft_lstadd_front(lst_b, tmp);
	if (stats)
	{
		stats->total_ops++;
		stats->rrr++;
	}
	ft_putendl_fd("rrr", 1);
	return (1);
}
