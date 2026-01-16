/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 10:05:19 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/16 09:29:06 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_parsing(size_t index, char **argv, t_flagtype *count, int **lst_a)
{
	size_t	j;
	char	**stack;

	while (argv[index])
	{
		j = 0;
		if (ft_scan(argv[index], count) == 1)
			return (1);
		if (ft_scan(argv[index], count) == 2)
		{
			stack = ft_split(argv[index], ' ');
			while (stack[j])
				lst_addback(&lst_a, lst_new(ft_atoi(stack[j++])));
		}
		if (ft_scan(argv[index], count) == 0)
			lst_addback(&lst_a, lst_new(ft_atoi(argv[index])));
		index++;
	}
	count->szstk = lst_size(lst_a);
	j = 0;
	while (stack && *stack)
		free(stack[j++]);
	free(stack);
	return (0);
}

size_t	ft_scan(char *c, t_flagtype *count)
{
	size_t	i;
	size_t	space;

	space = 0;
	i = 0;
	if (ft_testflag(c, count) == 1)
		return (1);
	if ((c[i] >= '0' && c[i] <= '9') || c[i] == '-')
	{
		i++;
		while (c[i])
		{
			if (ft_isdigit(c[i]) == 0 || c[i] != ' ')
				return (1);
			if (c[i] == ' ')
				space = 2;
			i++;
		}
	}
	return (space);
}
