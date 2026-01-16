/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 09:01:41 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/15 13:40:33 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"
#include <stdbool.h>

int	ft_testflag(char *argv, t_flagtype *count)
{
	int	i;

	i = 1;
	while (argv[i])
	{
		if (argv[i] == '-' && argv[i + 1] == '-')
			ft_flag(argv, count);
		if (count->nbofflags != 1)
			return (1, printf("Too many flags\n"));
		if (count->bench != 1)
			return (1, printf("Error bench flag\n"));
		i++;
	}
	return (0);
}

void	ft_flag(char *flag, t_flagtype *count)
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
		count->nbofflags = count->simple + count->medium + count->complex
			+ count->adaptative;
	}
}
