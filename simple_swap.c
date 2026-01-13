/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_swap.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 11:47:56 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/13 15:05:23 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	sort_three(t_list **lst)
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
		count += ft_r(lst, 0);
	else if (b > a && b > c)
		count += ft_rrx(lst, 0);
	if ((ssize_t)(*lst)->content > (ssize_t)(*lst)->next->content)
		count += ft_swap((ssize_t *)&(*lst)->content,
				(ssize_t *)&(*lst)->next->content, 0);
	return (count);
}

static int	is_array_sorted(t_list *lst)
{
	while (lst && lst->next)
	{
		if ((ssize_t)lst->content > (ssize_t)lst->next->content)
			return (0);
		lst = lst->next;
	}
	return (1);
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

int	simple_swap(t_list **lst_a, t_list **lst_b, int size)
{
	ssize_t	min;
	int		count;

	size += 1;
	count = 0;
	if (!lst_a || !*lst_a || is_array_sorted(*lst_a))
		return (0);
	while (--size > 3)
	{
		min = get_min_value(*lst_a);
		if ((ssize_t)(*lst_a)->next->content == min)
			count += ft_swap((ssize_t *)&(*lst_a)->content,
					(ssize_t *)&(*lst_a)->next->content, 0);
		while ((ssize_t)(*lst_a)->content != min)
			count += ft_r(lst_a, 0);
		count += ft_p(lst_b, lst_a, 1);
	}
	if (size == 3)
		count += sort_three(lst_a);
	else if (size == 2 && ((*lst_a)->content > (*lst_a)->next->content))
		count += ft_swap((ssize_t *)&(*lst_a)->content,
				(ssize_t *)&(*lst_a)->next->content, 0);
	while (*lst_b)
		count += ft_p(lst_a, lst_b, 0);
	return (count);
}
