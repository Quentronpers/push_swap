/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 10:05:19 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/20 18:26:04 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static	void	ft_free(char **stack)
{
	int	j;

	j = 0;
	if (stack)
	{
		while (stack[j])
			free(stack[j++]);
		free(stack);
	}
}

size_t	ft_scan(char *c, t_flagtype *count)
{
	size_t	i;
	size_t	space;
	int		test;

	space = 1;
	i = 0;
	test = ft_testflag(c, count);
	if (test == 1)
		return (1);
	if (test == 3)
		return (3);
	if ((c[i] >= '0' && c[i] <= '9') || (c[i] == '-' && c[i + 1] != '-'))//Probleme de condition - qui skip ou qui ne rentre pas dans la condition, le bug du "5 6 -4"
	{
		i++;
		while (c[i])
		{
			if (ft_isdigit(c[i]) == 0 && c[i] != ' ')
				return (1);
			if (c[i++] == ' ')
				space = 2;
		}
		if (space != 2)
			return (0);
	}
	return (space);
}

int	parsing_utils(char	**stack, char *argv, t_list **ls)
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
		if (res < -2147483648 || res > 2147483647)
			return (1);
		if (ft_lstadd_back(ls,
				ft_lstnew((void *)res)) == 1)
			return (1);
		j++;
	}
	ft_free(stack);
	stack = NULL;
	return (0);
}

int	ft_parsing(size_t i, char **argv, t_flagtype *count, t_list **ls)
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
			if (scan < -2147483648 || scan > 2147483647)
				return (1);
			if (ft_lstadd_back(ls, ft_lstnew((void *)scan)) == 1)
				return (1);
		}
		i++;
	}
	count->szstk = ft_lstsize(*ls);
	return (0);
}
