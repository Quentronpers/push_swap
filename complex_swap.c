/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_swap.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 08:54:29 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/14 13:27:38 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	run_pass(int *tab, int i, int limit, int step)
{
	int	tmp;
	int	swapped;

	swapped = 0;
	while (i != limit)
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

	size = ft_lstsize(lst);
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

int	radix_sort(t_list **lst_a, t_list **lst_b, int size, int fd)
{
	int	count;
	int	i;
	int	tmp_size;

	if (!lst_a || !*lst_a || is_array_sorted(*lst_a)
		|| !index_table(*lst_a, size))
		return (0);
	i = 0;
	count = 0;
	while (is_array_sorted(*lst_a) == 0)
	{
		tmp_size = size + 1;
		while (--tmp_size > 0)
		{
			if ((((int)(ssize_t)(*lst_a)->content >> i) & 1) == 0)
				count += ft_p(lst_b, lst_a, 1, fd);
			else
				count += ft_r(lst_a, 0, fd);
		}
		while (*lst_b)
			count += ft_p(lst_a, lst_b, 0, fd);
		i++;
	}
	return (count);
}


// int main(void)
// {
// 	int nb = 11;
// 	int i = 0;

// 	while (i < 4)
// 	{
// 		//ft_printf("%d\n", nb);
// 		if ((nb & 1) == 1)
// 			ft_printf("1\n");
// 		else
// 			ft_printf("0\n");
// 		nb = nb >> 1;
// 		i++;
// 	}
// }
