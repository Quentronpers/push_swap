/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 10:05:19 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/26 09:37:48 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_free(char **stack)
{
	size_t	j;

	j = 0;
	if (stack)
	{
		while (stack[j])
			free(stack[j++]);
		free(stack);
	}
}

static size_t	ft_scan(char *c, t_flagtype *count)
{
	size_t	i;
	size_t	space;
	size_t	test;

	space = 1;
	i = 0;
	test = ft_testflag(c, count);
	if (test == 1 || test == 3)
		return (test);
	if ((!ft_isdigit(c[i]) && c[i] != '-' && c[i] != '+')
		|| ((c[i] == '-' || c[i] == '+') && !ft_isdigit(c[i + 1])))
		return (space);
	i++;
	while (c[i])
	{
		if ((!ft_isdigit(c[i]) && c[i] != ' ' && c[i] != '-' && c[i] != '+')
			|| ((c[i] == '-' || c[i] == '+') && (!ft_isdigit(c[i + 1])
					|| (i > 0 && c[i - 1] != ' '))))
			return (1);
		if (c[i++] == ' ')
			space = 2;
	}
	if (space != 2)
		return (0);
	return (space);
}

static size_t	parsing_utils(char	**stack, char *argv, t_list **ls)
{
	size_t		j;
	long long	res;

	j = 0;
	stack = ft_split(argv, ' ');
	if (!stack)
	{
		ft_free(stack);
		stack = NULL;
		return (1);
	}
	while (stack[j])
	{
		res = ft_atoi(stack[j]);
		if (res < MIN || res > MAX)
			return (1);
		if (ft_lstadd_back(ls,
				ft_lstnew(res)) == 1)
			return (1);
		j++;
	}
	ft_free(stack);
	stack = NULL;
	return (0);
}

size_t	ft_parsing(size_t i, char **argv, t_flagtype *count, t_list **ls)
{
	char		**stack;
	long long	scan;

	stack = NULL;
	while (argv[i])
	{
		scan = ft_scan(argv[i], count);
		if (scan == 1)
			return (1);
		if (scan == 2)
			if (parsing_utils(stack, argv[i], ls) == 1)
				return (1);
		if (scan == 0)
		{
			scan = ft_atoi(argv[i]);
			if (scan < MIN || scan > MAX)
				return (1);
			if (ft_lstadd_back(ls, ft_lstnew(scan)) == 1)
				return (1);
		}
		i++;
	}
	count->szstk = ft_lstsize(*ls);
	return (0);
}
