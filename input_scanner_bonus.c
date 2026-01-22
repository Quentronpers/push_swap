/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_scanner_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 09:27:54 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/22 09:42:09 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static	int	ft_input_scanner_2(char *line, t_list **lst_a,
	t_list **lst_b, t_stats *stats)
{
	if (ft_strncmp(line, "sb", 2) == 0)
		ft_swap(lst_b, 1, stats);
	else if (ft_strncmp(line, "ss", 2) == 0)
		ft_ss(lst_a, lst_b, stats);
	else if (ft_strncmp(line, "pa", 2) == 0)
		ft_p(lst_a, lst_b, 0, stats);
	else if (ft_strncmp(line, "pb", 2) == 0)
		ft_p(lst_b, lst_a, 1, stats);
	else if (ft_strncmp(line, "rr", 2) == 0)
		ft_rr(lst_a, lst_b, stats);
	else if (ft_strncmp(line, "rra", 3) == 0)
		ft_rrx(lst_a, 0, stats);
	else if (ft_strncmp(line, "rrb", 3) == 0)
		ft_rrx(lst_b, 1, stats);
	else if (ft_strncmp(line, "rrr", 3) == 0)
		ft_rrr(lst_a, lst_b, stats);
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
	line = get_next_line(0);
	while (line)
	{
		if (ft_strncmp(line, "ra", 2) == 0)
			ft_r(lst_a, 0, stats);
		else if (ft_strncmp(line, "rb", 2) == 0)
			ft_r(&lst_b, 1, stats);
		else if (ft_strncmp(line, "sa", 2) == 0)
			ft_swap(lst_a, 0, stats);
		else
			i = (ft_input_scanner_2(line, lst_a, &lst_b, stats));
		line = get_next_line(0);
	}
	ft_error_bonus(&lst_b);
	return (i);
}
