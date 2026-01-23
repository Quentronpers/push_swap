/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder_calculator.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 13:42:12 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/23 09:34:17 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static	double	loop_and_double(t_list	*i, double	*mistakes)
{
	double	total_pairs;
	t_list	*j;

	total_pairs = 0;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total_pairs++;
			if ((int)(ssize_t)i->content > (int)(ssize_t)j->content)
				(*mistakes)++;
			if ((int)(ssize_t)i->content == (int)(ssize_t)j->content)
				return (-1);
			j = j->next;
		}
		i = i->next;
	}
	return (total_pairs);
}

void	disorder(t_list *lst_a, t_stats *stats)
{
	t_list	*i;
	double	mistakes;
	double	total_pairs;

	if (!lst_a)
		stats->disorder = 0.0;
	i = lst_a;
	mistakes = 0;
	total_pairs = loop_and_double(i, &mistakes);
	if (total_pairs == 0.0)
		stats->disorder = 0.0;
	if (total_pairs == -1.0)
		stats->disorder = -1.0;
	else
		stats->disorder = mistakes / total_pairs;
}
