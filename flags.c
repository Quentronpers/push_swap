/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 09:01:41 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/21 09:05:57 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_testflag(char *argv, t_flagtype *count)
{
	int	i;

	i = 0;
	if (argv[i] == '-' && argv[i + 1] == '-')
	{
		if (ft_flag(argv, count) == 1)
			return (1);
		if (count->nbofflags > 1)
			return (1);
		if (count->bench > 1)
			return (1);
	}
	else
		return (0);
	i++;
	return (3);
}

int	ft_flag(char *flag, t_flagtype *count)
{
	if (flag)
	{
		if (ft_strncmp(flag, "--simple", 8) == 0)
			count->simple++;
		else if (ft_strncmp(flag, "--medium", 8) == 0)
			count->medium++;
		else if (ft_strncmp(flag, "--complex", 9) == 0)
			count->complex++;
		else if (ft_strncmp(flag, "--adaptive", 10) == 0)
			count->adaptative++;
		else if (ft_strncmp(flag, "--bench", 7) == 0)
			count->bench++;
		else
			return (1);
		count->nbofflags = count->simple + count->medium + count->complex
			+ count->adaptative;
	}
	return (0);
}
