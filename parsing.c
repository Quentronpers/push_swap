/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 10:05:19 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/15 09:45:52 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bordel.h"
#include <stdbool.h>

int	main (int argc, char **argv)
{
	int index;
	t_flagtype type;
	t_flagtype *count;
	
	count = &type;
	ft_bzero(count, sizeof(t_flagtype));
	index = 0;
	if (argc <= 1)
		return (printf("Error"));
	index = testflag(argc, *argv);
	if (index != 1)
		select_algo(ft_parsing(index, *argv), count);
	return (0);
}

//   /!\/!\/!\/!\/!\/!\/!\ LST_SIZE POUR DISORDER /!\/!\/!\/!\/!\/!\/!\

int	ft_parsing(int argc, char **argv)
{

	}
	
	int	ft_scan(int c)
	{
		if (c >= '0' && c <= '9' && c == '-')
			return (0);
		if (c == ' ')
			return (2);
		return (1);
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
