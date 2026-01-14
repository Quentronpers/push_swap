/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_swap.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 11:47:56 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/14 14:29:57 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	sort_three(t_list **lst, t_stats *stats)
{
	ssize_t	a;
	ssize_t	b;
	ssize_t	c;
	int		count;

	count = 0;
	a = (ssize_t)(*lst)->content;
	b = (ssize_t)(*lst)->next->content;
	c = (ssize_t)(*lst)->next->next->content;
	if (a > b && a > c)
		count += ft_r(lst, 0, stats);
	else if (b > a && b > c)
		count += ft_rrx(lst, 0, stats);
	if ((ssize_t)(*lst)->content > (ssize_t)(*lst)->next->content)
		count += ft_swap(lst, 0, stats);
	return (count);
}

static ssize_t	get_min_value(t_list *lst)
{
	ssize_t	min;

	min = (ssize_t)lst->content;
	while (lst)
	{
		if ((ssize_t)lst->content < min)
			min = (ssize_t)lst->content;
		lst = lst->next;
	}
	return (min);
}

int	selection_sort(t_list **lst_a, t_list **lst_b, int size, t_stats *stats)
{
	ssize_t	min;
	int		count;

	size += 1;
	count = 0;
	if (!lst_a || !*lst_a || is_array_sorted(*lst_a) == 1)
		return (0);
	while (--size > 3)
	{
		min = get_min_value(*lst_a);
		if ((ssize_t)(*lst_a)->next->content == min)
			count += ft_swap(lst_a, 0, stats);
		while ((ssize_t)(*lst_a)->content != min)
			count += ft_r(lst_a, 0, stats);
		count += ft_p(lst_b, lst_a, 1, stats);
	}
	if (size == 3)
		count += sort_three(lst_a, stats);
	else if (size == 2 && ((*lst_a)->content > (*lst_a)->next->content))
		count += ft_swap(lst_a, 0, stats);
	while (*lst_b)
		count += ft_p(lst_a, lst_b, 0, stats);
	return (count);
}
