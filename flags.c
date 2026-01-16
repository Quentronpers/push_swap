/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 09:01:41 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/16 15:20:34 by qdecross         ###   ########.fr       */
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
		if (ft_strncmp(flag, "--simple", 8) == 0 && ft_strlen(flag) == 8)
			count->simple++;
		else if (ft_strncmp(flag, "--medium", 8) == 0 && ft_strlen(flag) == 8)
			count->medium++;
		else if (ft_strncmp(flag, "--complex", 9) == 0 && ft_strlen(flag) == 9)
			count->complex++;
		else if (ft_strncmp(flag, "--adaptative", 12)
			== 0 && ft_strlen(flag) == 12)
			count->adaptative++;
		else if (ft_strncmp(flag, "--bench", 7) == 0 && ft_strlen(flag) == 7)
			count->bench++;
		else
			return (1);
		count->nbofflags = count->simple + count->medium + count->complex
			+ count->adaptative;
	}
	return (0);
}
