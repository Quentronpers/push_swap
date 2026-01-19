/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_swap.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 08:54:29 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/19 09:58:07 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	run_pass(int *tab, int i, int limit, int step)
{
	int	tmp;
	int	swapped;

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

static void	sorting_tab(int *tab, int size)
{
	int	start;
	int	end;
	int	swp;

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

static	void	set_index(t_list *lst, int *tab, int size)
{
	int		i;
	t_list	*tmp;

	tmp = lst;
	while (tmp)
	{
		i = 0;
		while (i < size)
		{
			if ((int)(ssize_t)tmp->content == tab[i])
			{
				tmp->content = (void *)(ssize_t)i;
				break ;
			}
			i++;
		}
		tmp = tmp->next;
	}
}

static	int	index_table(t_list *lst, int size)
{
	int		*tab;
	int		i;
	t_list	*tmp;

	i = 0;
	tmp = lst;
	tab = malloc(sizeof(int) * size);
	if (!tab)
		return (0);
	while (i < size)
	{
		tab[i] = (int)(ssize_t)tmp->content;
		tmp = tmp->next;
		i++;
	}
	sorting_tab(tab, size);
	set_index(lst, tab, size);
	free(tab);
	return (1);
}

void	radix_sort(t_list **lst_a, t_list **lst_b, int size, t_stats *stats)
{
	int	i;
	int	tmp_size;

	if (!lst_a || !*lst_a || is_array_sorted(*lst_a)
		|| !index_table(*lst_a, size))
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
