/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 10:05:19 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/14 17:39:00 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bordel.h"
#include <stdbool.h>


int	main (int argc, char **argv)
{
	if (argc > 1)
		testflag(argc, *argv);
	else
		stdin;
	return (0);
}

int	parsing(int argc, char **argv)
{
}
int	testflag(int argc, char **argv)
{
	int	i;
	int	count;
	int flag;
	t_bordel bordel;
	
	i = 1;
	flag = NO_FLAG;
	count = 0;
	bordel.simple = 0;
	initflags(bordel);
	printf("default=%d\n", bordel.simple);
	while (i < argc)
	{
		printf("argv0=%c\n", argv[i][0]);
		if ((argv[i][0] == '-' &&  argv[i][1] == '-') && count >= 0 && count <= 2)
		{
				count++;
				flag = ft_flag(argv[i], &bordel);
		}
		printf("while=%d\n", bordel.simple);
		if (count > 2)
			return (printf("Too many flags\n"));
		i++;	
		printf("flag=%d\n", flag);
	}
}
// select_algo(stacka, size);

// int	select_algo( int *stack, int sz)
// {
	
// 	int op;
// 	if (flags == 2 || BENCH == true)
// 	{
// 		if (disorder(stack, sz) < 0.2 && SIMPLE == true)
// 			op = printf("Low");
// 		if (disorder(stack, sz) >= 0.2 && disorder(stack, sz) < 0.5 && MEDIUM == true)
// 			op = printf("Medium");
// 		if (disorder(stack, sz) >= 0.5 && COMPLEX == true)
// 			op = printf("High");
// 		ft_printf("%d", op);
// 	}
// }
void	initflags(t_bordel init)
{
	init.no_flag = 0;
	init.simple = 0;
	init.medium = 0;
	init.complex = 0;
	init.adaptative = 0;
	init.bench = 0;
}
int	ft_flag(char *flag, t_bordel *bordel)
{
	if (flag)
	{
		if (ft_strncmp(flag, "--simple", 8) == 0 && ft_strlen(flag) == 8)
		{	bordel->simple++;
			return (SIMPLE);}
		if (ft_strncmp(flag, "--medium", 8) == 0 && ft_strlen(flag) == 8)
			return (MEDIUM);
		if (ft_strncmp(flag, "--complex", 9) == 0 && ft_strlen(flag) == 9)
			return (COMPLEX);
		if (ft_strncmp(flag, "--adaptative", 12) == 0 && ft_strlen(flag) == 12)
			return (ADAPTATIVE);
		if (ft_strncmp(flag, "--bench", 7) == 0 && ft_strlen(flag) == 7)
			return (BENCH);
	}
	return (NO_FLAG);
}

		// if ((argv[i][0] >= '0' && argv[i][0] <= '9') || (argv[i][0] == '-' && (argv[i][1] >= '0' && argv[i][1] <= '9')))
		// 	lst_new[i-1] = ft_atoi(argv[i]);

// double	compute_disorder(int *stacka, int size)
// {
// 	int size;
// 	int	mistakes;
// 	int total_pairs;
// 	int	i;
// 	int	j;
	
// 	i = 0;
// 	mistakes = 0;
// 	total_pairs = 0;
// 	while (i < stacka)
// 	{
// 		while (j < i + 1) 
// 		{
			
// 		}
// 	}
// 	for (i; from 0 to size(stacka)-1);
// 	for (j from i+1 to size(stacka)-1);
// 	total_pairs += 1;
// 	if (stacka[i] > stacka[j]);
// 	mistakes += 1;
// 	return ((double)mistakes / (double)total_pairs);
// }
 