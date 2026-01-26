/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_scanner_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 09:27:54 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/26 08:17:36 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static	int	ft_free(char *line, t_list **lst_b, int check, t_stats *stats)
{
	if (line)
		free(line);
	if (check == 0)
	{
		ft_error_bonus(lst_b, false);
		return (1);
	}
	else if (check == 2)
	{
		stats->error = 1;
		ft_lstclear(lst_b, NULL);
		return (0);
	}
	else
		ft_lstclear(lst_b, NULL);
	return (0);
}

static	int	ft_input_scanner_2(char *line, t_list **lst_a,
	t_list **lst_b, t_stats *stats)
{
	if (ft_strncmp(line, "sb\n", 3) == 0)
		ft_swap(lst_b, 1, stats);
	else if (ft_strncmp(line, "rb\n", 3) == 0)
		ft_r(lst_b, 1, stats);
	else if (ft_strncmp(line, "sa\n", 3) == 0)
		ft_swap(lst_a, 0, stats);
	else if (ft_strncmp(line, "ss\n", 3) == 0)
		ft_ss(lst_a, lst_b, stats);
	else if (ft_strncmp(line, "pa\n", 3) == 0)
		ft_p(lst_a, lst_b, 0, stats);
	else if (ft_strncmp(line, "pb\n", 3) == 0)
		ft_p(lst_b, lst_a, 1, stats);
	else if (ft_strncmp(line, "rra\n", 4) == 0)
		ft_rrx(lst_a, 0, stats);
	else if (ft_strncmp(line, "rrb\n", 4) == 0)
		ft_rrx(lst_b, 1, stats);
	else if (ft_strncmp(line, "rrr\n", 4) == 0)
		ft_rrr(lst_a, lst_b, stats);
	else if (ft_strncmp(line, "rr\n", 3) == 0)
		ft_rr(lst_a, lst_b, stats);
	else
		return (1);
	return (0);
}

int	ft_input_scanner(t_list **lst_a, t_stats *stats)
{
	char	*line;
	int		i;
	t_list	*lst_b;

	lst_b = NULL;
	i = 0;
	stats->print_logs = 1;
	line = get_next_line(0);
	if (!line)
		return (ft_free(line, &lst_b, 1, stats));
	while (line)
	{
		if (ft_strncmp(line, "ra\n", 3) == 0)
			ft_r(lst_a, 0, stats);
		else
			i = (ft_input_scanner_2(line, lst_a, &lst_b, stats));
		if (i == 1)
			break ;
		free(line);
		line = get_next_line(0);
	}
	if (lst_b)
		return (ft_free(line, &lst_b, 2, stats));
	ft_free(line, &lst_b, 0, stats);
	return (i);
}
