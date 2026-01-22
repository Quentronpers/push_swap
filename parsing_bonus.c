/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 10:05:19 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/22 09:45:36 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	ft_checker_free(char **stack)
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

static size_t	ft_checker_scan(char *c)
{
	size_t	i;
	size_t	space;

	space = 1;
	i = 0;
	if (!ft_isdigit(c[i]) && (c[i] != '-' || c[i + 1] == '-'))
		return (space);
	i++;
	while (c[i])
	{
		if ((!ft_isdigit(c[i]) && c[i] != ' ' && c[i] != '-')
			|| (c[i] == '-' && (c[i - 1] != ' ' || !ft_isdigit(c[i + 1]))))
			return (1);
		if (c[i++] == ' ')
			space = 2;
	}
	if (space != 2)
		return (0);
	return (space);
}

static size_t	checker_parsing_utils(char	**stack, char *argv, t_list **ls)
{
	size_t		j;
	long long	res;

	j = 0;
	stack = ft_split(argv, ' ');
	if (!stack)
	{
		ft_checker_free(stack);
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
	ft_checker_free(stack);
	stack = NULL;
	return (0);
}

size_t	ft_checker_parsing(size_t i,
			char **argv, t_flagtype *count, t_list **ls)
{
	char		**stack;
	long long	scan;

	stack = NULL;
	while (argv[i])
	{
		scan = ft_checker_scan(argv[i]);
		if (scan == 1)
			return (1);
		if (scan == 2)
			if (checker_parsing_utils(stack, argv[i], ls) == 1)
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
