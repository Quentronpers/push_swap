/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_rules_1.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 11:35:28 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/14 13:24:20 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_stack(t_list **lst, int fd)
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

int	ft_swap(t_list **lst, int lst_choice, int fd)
{
	if (!lst || !*lst || !(*lst)->next)
		return (0);
	swap_stack(lst, fd);
	if (lst_choice == 0)
		ft_putendl_fd("sa", fd);
	else if (lst_choice == 1)
		ft_putendl_fd("sb", fd);
	return (1);
}

int	ft_ss(t_list **lst_a, t_list **lst_b, int fd)
{
	int	swapped_a;
	int	swapped_b;

	swapped_a = 0;
	swapped_b = 0;
	if (lst_a && *lst_a && (*lst_a)->next)
	{
		swap_stack(lst_a, fd);
		swapped_a = 1;
	}
	if (lst_b && *lst_b && (*lst_b)->next)
	{
		swap_stack(lst_b, fd);
		swapped_b = 1;
	}
	if (swapped_a || swapped_b)
		ft_putendl_fd("ss", fd);
	return (1);
}

int	ft_p(t_list **lst_to, t_list **lst_from, int lst_choice, int fd)
{
	t_list	*tmp;

	if (!lst_from || !*lst_from)
		return (0);
	tmp = *lst_from;
	*lst_from = (*lst_from)->next;
	tmp->next = NULL;
	ft_lstadd_front(lst_to, tmp);
	if (lst_choice == 0)
		ft_putendl_fd("pa", fd);
	else if (lst_choice == 1)
		ft_putendl_fd("pb", fd);
	return (1);
}

int	ft_r(t_list **lst, int lst_choice, int fd)
{
	t_list	*tmp;

	if (!lst || !*lst || !(*lst)->next)
		return (0);
	tmp = *lst;
	*lst = (*lst)->next;
	tmp->next = NULL;
	ft_lstadd_back(lst, tmp);
	if (lst_choice == 0)
		ft_putendl_fd("ra", fd);
	else if (lst_choice == 1)
		ft_putendl_fd("rb", fd);
	return (1);
}

