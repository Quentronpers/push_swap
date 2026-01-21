/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucket_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 09:06:24 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/21 09:52:02 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static ssize_t	ft_whereis(t_list *lst_b, int value)
{
	ssize_t	pos;

	pos = 0;
	while (lst_b)
	{
		if ((int)(ssize_t)lst_b->content == value)
			return (pos);
		pos++;
		lst_b = lst_b->next;
	}
	return (-1);
}

static void	stack_a(t_list **lst_a, t_list **lst_b, t_stats *stats)
{
	int		sz_stack_b;
	int		value;
	ssize_t	target;

	sz_stack_b = ft_lstsize(*lst_b);
	while (sz_stack_b > 0)
	{
		value = sz_stack_b - 1;
		target = ft_whereis(*lst_b, value);
		if (target <= sz_stack_b / 2)
		{
			while ((int)(ssize_t)(*lst_b)->content != value)
				ft_r(lst_b, 1, stats);
		}
		else
		{
			while ((int)(ssize_t)(*lst_b)->content != value)
				ft_rrx(lst_b, 1, stats);
		}
		ft_p(lst_a, lst_b, 0, stats);
		sz_stack_b--;
	}
}

static void	stack_b(t_list **a, t_list **b, int bucket, t_stats *s)
{
	int	i;
	int	val;

	i = 0;
	while (*a)
	{
		val = (int)(ssize_t)(*a)->content;
		if (val <= i)
		{
			ft_p(b, a, 1, s);
			ft_r(b, 1, s);
			i++;
		}
		else if (val <= i + bucket)
		{
			ft_p(b, a, 1, s);
			i++;
		}
		else
			ft_r(a, 0, s);
	}
}

double	ft_sqrt(double n)
{
	double	min;
	double	max;
	double	milieu;
	double	precision;

	precision = 0.01;
	min = 0;
	max = n;
	if (n < 0)
		return (-1.0);
	if (n == 0 || n == 1)
		return (n);
	if (n < 1)
		max = 1.0;
	while ((max - min) > precision)
	{
		milieu = (min + max) / 2;
		if (milieu * milieu > n)
			max = milieu;
		else
			min = milieu;
	}
	return (milieu);
}

void	bucket_sort(t_list **lst_a, t_list **lst_b,
		t_flagtype *count, t_stats *stats)
{
	int	bucket_size;

	if (!lst_a || !*lst_a || is_array_sorted(*lst_a)
		|| index_table(*lst_a, count->szstk) == 1)
	{
		count->error = 1;
		return ;
	}
	stats->strategy = "Medium";
	stats->complexity = "O(n √ n)";
	bucket_size = (int)ft_sqrt(count->szstk);
	if (bucket_size == -1)
	{
		count->error = 1;
		return ;
	}
	stack_b(lst_a, lst_b, bucket_size, stats);
	stack_a(lst_a, lst_b, stats);
	return ;
}
