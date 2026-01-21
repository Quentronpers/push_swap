/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_swap.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 08:54:29 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/21 09:50:54 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	run_pass(ssize_t *tab, size_t i, size_t limit, size_t step)
{
	size_t	tmp;
	size_t	swapped;

	swapped = 0;
	while ((step > 0 && i < limit) || (step < 0 && i > limit))
	{
		if (tab[i] > tab[i + 1])
		{
			tmp = tab[i];
			tab[i] = tab[i + 1];
			tab[i + 1] = tmp;
			swapped = 1;
		}
		i += step;
	}
	return (swapped);
}

static void	sorting_tab(ssize_t *tab, size_t size)
{
	size_t	start;
	int		end;
	size_t	swp;

	start = 0;
	end = size - 1;
	swp = 1;
	while (swp)
	{
		swp = 0;
		if (run_pass(tab, start, end, 1))
			swp = 1;
		end--;
		if (!swp)
			break ;
		if (run_pass(tab, end - 1, start - 1, -1))
			swp = 1;
		start++;
	}
}

static	void	set_index(t_list *lst, ssize_t *tab, size_t size)
{
	size_t	i;
	t_list	*tmp;

	tmp = lst;
	while (tmp)
	{
		i = 0;
		while (i < size)
		{
			if ((int)(ssize_t)tmp->content == (int)tab[i])
			{
				tmp->content = (void *)(ssize_t)i;
				break ;
			}
			i++;
		}
		tmp = tmp->next;
	}
}

size_t	index_table(t_list *lst, size_t size)
{
	ssize_t	*tab;
	size_t	i;
	t_list	*tmp;

	i = 0;
	tmp = lst;
	tab = malloc(sizeof(int) * size);
	if (!tab)
		return (1);
	while (i < size)
	{
		tab[i] = (int)(ssize_t)tmp->content;
		tmp = tmp->next;
		i++;
	}
	sorting_tab(tab, size);
	set_index(lst, tab, size);
	free(tab);
	return (0);
}

void	radix_sort(t_list **lst_a, t_list **lst_b, size_t size, t_stats *stats)
{
	size_t	i;
	size_t	tmp_size;

	if (!lst_a || !*lst_a || is_array_sorted(*lst_a)
		|| index_table(*lst_a, size) == 1)
		return ;
	stats->strategy = "Complex";
	stats->complexity = "O(n log n)";
	i = 0;
	while (is_array_sorted(*lst_a) == 0)
	{
		tmp_size = size + 1;
		while (--tmp_size > 0)
		{
			if ((((int)(ssize_t)(*lst_a)->content >> i) & 1) == 0)
				ft_p(lst_b, lst_a, 1, stats);
			else
				ft_r(lst_a, 0, stats);
		}
		while (*lst_b)
			ft_p(lst_a, lst_b, 0, stats);
		i++;
	}
}
