/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 10:05:19 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/13 19:03:10 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bordel.h"


int	main (int argc, char **argv)
{
	int	i;
	// int	size;
	int flag;

	i = 1;
	printf("%c\n", argv[i][0]);
	printf("%d\n", argc);
	while (i < argc)
	{
		
		printf("%c\n", argv[i][0]);
		if ((argv[i][0] == '-' &&  argv[i][1] == '-') && (flag <=0 && flag >= 5)) //si flag est deja assigne a 1 truc entre 0 et 5 alors ignorer cette ligne car 2 args max 1 algo et 1 bench
		{
			if (!(flag >= 0 && flag < 5))
				flag = ft_flag(argv[i]);
			else
				flag = 5;
		}
		if (argc <= 1)
			return (printf("FD missing"));
		if ((argv[i][0] >= '0' && argv[i][0] <= '9') || (argv[i][0] == '-' && (argv[i][1] >= '0' && argv[i][1] <= '9')))
			lst_new[i-1] = ft_atoi(argv[i]);
		else
			return (printf("Bad flag or input"));
		i++;
		printf("boucle=%d\n", lst_new[i]);
	}
	// select_algo(stacka, size);
	return (0);
}

// int	select_algo( int *stack, int sz)
// {
	
// 	int op;
// 	if (flag == 0 || flag == 4)
// 	{
// 		if (disorder(stack, sz) < 0.2 && flag == 1)
// 			op = use_low;
// 		if (disorder(stack, sz) >= 0.2 && disorder(stack, sz) < 0.5 && flag == 2)
// 			op = use_medium;
// 		if (disorder(stack, sz) >= 0.5 && flag == 3)
// 			op = use_high;
// 		ft_printf("%d", op);
// 	}
// }

int	ft_flag(char *flag)
{
	int fg;
	
	if (flag)
	{
		if (ft_strncmp(flag, "--simple", 8) == 0 && ft_strlen(flag) == 8)
			fg = 1;
		if ((ft_strncmp(flag, "--medium", 8) == 0 && ft_strlen(flag) == 8) && (fg != 1))
			fg = 2;
		if ((ft_strncmp(flag, "--complex", 9) == 0 && ft_strlen(flag) == 9) && (fg != 1 && fg != 2))
			fg = 3;
		if ((ft_strncmp(flag, "--adaptative", 12) == 0 && ft_strlen(flag) == 12) && (fg != 1 && fg != 2 && fg != 3))
			fg = 4;
		if (ft_strncmp(flag, "--bench", 7) == 0 && ft_strlen(flag) == 7)
			fg += 5;
		if (fg)
			return (fg);
	}
	fg = 0;
	return (fg);
}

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
 