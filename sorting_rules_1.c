/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_rules_1.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 11:35:28 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/22 11:48:54 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_stack(t_list **lst)
{
	t_list	*first;
	t_list	*second;

	if (!lst || !*lst || !(*lst)->next)
		return ;
	first = *lst;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*lst = second;
}

void	ft_swap(t_list **lst, size_t lst_choice, t_stats *stats)
{
	if (!lst || !*lst || !(*lst)->next)
		return ;
	swap_stack(lst);
	if (stats)
	{
		stats->total_ops++;
		if (lst_choice == 0)
			stats->sa++;
		else if (lst_choice == 1)
			stats->sb++;
	}
	if (lst_choice == 0 && stats->print_logs != true)
		ft_putendl_fd("sa", 1);
	else if (lst_choice == 1 && stats->print_logs != true)
		ft_putendl_fd("sb", 1);
}

void	ft_ss(t_list **lst_a, t_list **lst_b, t_stats *stats)
{
	int	swapped_a;
	int	swapped_b;

	swapped_a = 0;
	swapped_b = 0;
	if (lst_a && *lst_a && (*lst_a)->next)
	{
		swap_stack(lst_a);
		swapped_a = 1;
	}
	if (lst_b && *lst_b && (*lst_b)->next)
	{
		swap_stack(lst_b);
		swapped_b = 1;
	}
	if (swapped_a || swapped_b)
	{
		if (stats)
		{
			stats->total_ops++;
			stats->ss++;
		}
		if (stats->print_logs != true)
			ft_putendl_fd("ss", 1);
	}
}

void	ft_p(t_list **lst_to, t_list **lst_from, size_t lst_choice,
			t_stats *stats)
{
	t_list	*tmp;

	if (!lst_from || !*lst_from)
		return ;
	tmp = *lst_from;
	*lst_from = (*lst_from)->next;
	tmp->next = NULL;
	ft_lstadd_front(lst_to, tmp);
	if (stats)
	{
		stats->total_ops++;
		if (lst_choice == 0)
			stats->pa++;
		else if (lst_choice == 1)
			stats->pb++;
	}
	if (lst_choice == 0 && stats->print_logs != true)
		ft_putendl_fd("pa", 1);
	else if (lst_choice == 1 && stats->print_logs != true)
		ft_putendl_fd("pb", 1);
}

void	ft_r(t_list **lst, size_t lst_choice, t_stats *stats)
{
	t_list	*tmp;

	if (!lst || !*lst || !(*lst)->next)
		return ;
	tmp = *lst;
	*lst = (*lst)->next;
	tmp->next = NULL;
	ft_lstadd_back(lst, tmp);
	if (stats)
	{
		stats->total_ops++;
		if (lst_choice == 0)
			stats->ra++;
		else if (lst_choice == 1)
			stats->rb++;
	}
	if (lst_choice == 0 && stats->print_logs != true)
		ft_putendl_fd("ra", 1);
	else if (lst_choice == 1 && stats->print_logs != true)
		ft_putendl_fd("rb", 1);
}
