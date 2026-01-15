/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 09:01:41 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/15 09:45:42 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bordel.h"
#include <stdbool.h>

int	testflag(int argc, char **argv, t_flagtype *count)
{
	int	i;

	i = 0;
	while (i < argc)
	{
		if (argv[i][0] == '-' &&  argv[i][1] == '-')
			ft_flag(argv[i], count);
		if (count->nbofflags != 1)
			return (1, printf("Too many flags\n"));
		if (count->bench != 1)
			return (1, printf("Error bench flag\n"));
		i++;
	}
	return (i);
}

int	select_algo( int *stack, int sz)
{	
	int op;
	t_flagtype *check;

	check = 1; /// oublie pas de modifier ca !!!
	
	if (check->nbofflags == 2)
	{
		if (disorder(stack, sz) < 0.2 || SIMPLE == true)
		op = printf("Low");
		if ((disorder(stack, sz) >= 0.2 && disorder(stack, sz) < 0.5) || MEDIUM == true)
		op = printf("Medium");
		if (disorder(stack, sz) >= 0.5 || COMPLEX == true)
		op = printf("High");
		ft_printf("%d", op);
	}
}

int	ft_flag(char *flag, t_flagtype *count)
{
	if (flag)
	{
		if (ft_strncmp(flag, "--simple", 8) == 0 && ft_strlen(flag) == 8)
			count->simple++;
		if (ft_strncmp(flag, "--medium", 8) == 0 && ft_strlen(flag) == 8)
			count->medium++;
		if (ft_strncmp(flag, "--complex", 9) == 0 && ft_strlen(flag) == 9)
			count->complex++;
		if (ft_strncmp(flag, "--adaptative", 12) == 0 && ft_strlen(flag) == 12)
			count->adaptative++;
		if (ft_strncmp(flag, "--bench", 7) == 0 && ft_strlen(flag) == 7)
			count->bench++;
		count->nbofflags = count->simple + count->medium + count->complex + count->adaptative;
	}
	return (NO_FLAG);
	}
	