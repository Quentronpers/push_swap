/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder_calculator.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 13:42:12 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/16 11:36:12 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	disorder(t_list *lst_a, t_stats *stats)
{
	t_list	*i;
	t_list	*j;
	double	mistakes;
	double	total_pairs;

	if (!lst_a)
		return (0.0);
	i = lst_a;
	mistakes = 0;
	total_pairs = 0;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total_pairs++;
			if ((int)(ssize_t)i->content > (int)(ssize_t)j->content)
				mistakes++;
			j = j->next;
		}
		i = i->next;
	}
	if (total_pairs == 0)
		return (0.0);
	return (stats->disorder = mistakes / total_pairs);
}
