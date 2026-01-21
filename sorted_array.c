/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorted_array.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 11:05:49 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/21 09:23:01 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	is_array_sorted(t_list *lst)
{
	while (lst && lst->next)
	{
		if ((ssize_t)lst->content > (ssize_t)lst->next->content)
			return (0);
		lst = lst->next;
	}
	return (1);
}
