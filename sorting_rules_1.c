/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_rules_1.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 11:35:28 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/13 14:28:24 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_swap(ssize_t *c1, ssize_t *c2, int lst_choice)
{
	ssize_t	tmp;

	if (*c1 > *c2)
	{
		tmp = *c1;
		*c1 = *c2;
		*c2 = tmp;
		if (lst_choice == 0)
			ft_putendl_fd("sa", 1);
		if (lst_choice == 1)
			ft_putendl_fd("sb", 1);
		return (1);
	}
	return (0);
}

int	ft_ss(ssize_t *c1a, ssize_t *c2a, ssize_t *c1b, ssize_t *c2b)
{
	ssize_t	tmp;

	if (*c1a > *c2a && *c1b > *c2b)
	{
		tmp = *c1a;
		*c1a = *c2a;
		*c2a = tmp;
		tmp = *c1b;
		*c1b = *c2b;
		*c2b = tmp;
		ft_putendl_fd("ss", 1);
		return (1);
	}
	return (0);
}

int	ft_p(t_list **lst_to, t_list **lst_from, int lst_choice)
{
	t_list	*tmp;

	if (!lst_from || !*lst_from)
		return (0);
	tmp = *lst_from;
	*lst_from = (*lst_from)->next;
	tmp->next = NULL;
	ft_lstadd_front(lst_to, tmp);
	if (lst_choice == 0)
		ft_putendl_fd("pa", 1);
	else if (lst_choice == 1)
		ft_putendl_fd("pb", 1);
	return (1);
}

int	ft_r(t_list **lst, int lst_choice)
{
	t_list	*tmp;

	if (!lst || !*lst || !(*lst)->next)
		return (0);
	tmp = *lst;
	*lst = (*lst)->next;
	tmp->next = NULL;
	ft_lstadd_back(lst, tmp);
	if (lst_choice == 0)
		ft_putendl_fd("ra", 1);
	else if (lst_choice == 1)
		ft_putendl_fd("rb", 1);
	return (1);
}

int	ft_rr(t_list **lst_a, t_list **lst_b)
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
	ft_putendl_fd("rr", 1);
	return (1);
}
