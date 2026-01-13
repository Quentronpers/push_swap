/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_swap.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 11:47:56 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/13 13:13:15 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

void	simple_swap(t_list **lst_a, t_list **lst_b)
{
	ssize_t	min;
	int		size;

	if (!lst_a || !*lst_a || is_array_sorted(*lst_a))
		return ;
	size = ft_lstsize(*lst_a);
	while (size > 0)
	{
		min = get_min_value(*lst_a);
		while ((ssize_t)(*lst_a)->content != min)
			ft_r(lst_a, 0);
		ft_p(lst_b, lst_a, 1);
		size--;
	}
	while (*lst_b)
	{
		ft_p(lst_a, lst_b, 0);
	}
	ft_printf("--- TRI TERMINE ---\n");
	t_list *temp = *lst_a;
	while (temp)
	{
		ft_printf("%d\n", (int)(ssize_t)temp->content);
		temp = temp->next;
    }
}
