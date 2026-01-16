/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 10:05:19 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/16 15:54:22 by qdecross         ###   ########.fr       */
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
	if ((c[i] >= '0' && c[i] <= '9') || (c[i] == '-' && c[i + 1] != '-'))
	{
		i++;
		while (c[i++])
		{
			if (ft_isdigit(c[i]) == 0 && c[i] != ' ')
				return (1);
			if (c[i] == ' ')
				space = 2;
		}
		if (space != 2)
			return (0);
	}
	return (space);
}

int	ft_parsing(size_t i, char **argv, t_flagtype *count, t_list **ls)
{
	size_t	j;
	char	**stack;
	int		scan;

	while (argv[i])
	{
		scan = ft_scan(argv[i], count);
		j = 0;
		if (scan == 1)
			return (1);
		if (scan == 2)
		{
			stack = ft_split(argv[i], ' ');
			while (stack[j])
				ft_lstadd_back(ls,
					ft_lstnew((void *)(ssize_t)ft_atoi((stack[j++]))));
		}
		if (scan == 0)
			ft_lstadd_back(ls, ft_lstnew((void *)(ssize_t)ft_atoi(argv[i])));
		i++;
	}
	count->szstk = ft_lstsize(*ls);
	ft_free(stack);
	return (0);
}

