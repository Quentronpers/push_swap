/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorted_array.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 11:05:49 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/14 11:07:15 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_array_sorted(t_list *lst)
{
	while (lst && lst->next)
	{
		if ((ssize_t)lst->content > (ssize_t)lst->next->content)
			return (0);
		lst = lst->next;
	}
	return (1);
}
