/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 16:42:28 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/22 08:19:36 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_error(t_list **lst_a)
{
	ft_lstclear(lst_a, NULL);
	ft_putstr_fd("Error\n", 2);
	return (0);
}

int	main(int argc, char **argv)
{
	t_flagtype	count;
	t_stats		stats;
	t_list		*lst_a;

	lst_a = NULL;
	ft_bzero(&count, sizeof(t_flagtype));
	ft_bzero(&stats, sizeof(t_stats));
	if (argc < 1)
		return (0);
	if (ft_parsing(1, argv, &count, &lst_a) == 1 || count.szstk <= 1)
		return (ft_error(&lst_a));
	if (ft_recupinfo(&lst_a, &stats) == 1)
		return (ft_error(&lst_a));
	if (count.error == 1)
		return (ft_error(&lst_a));
	ft_lstclear(&lst_a, NULL);
	return (0);
}

int ft_recupinfo(t_list **lst_a, t_stats *stats)
{
	char	*line;
	int		i;
	t_list	*lst_b;

	lst_b = NULL;
	i = 0;
	line = get_next_line(0);
	while (line)
	{
		if (line == ft_strncmp(line, "ra", 2))
			ft_r();
		else if (line == ft_strncmp(line, "rb", 2))
			ft_r();
		else if (line == ft_strncmp(line, "sa", 2))
			ft_ss();
		else
			i = (ft_recupinfo2(line));
		line = get_next_line(0);
	}
	ft_error(&lst_b);
	return (i);
}

int	ft_recupinfo2(char *line)
{
	if (line == ft_strncmp(line, "sb", 2))
		ft_ss();
	else if (line == ft_strncmp(line, "ss", 2))
		ft_ss();
	else if (line == ft_strncmp(line, "pa", 2))
		ft_p();
	else if (line == ft_strncmp(line, "pb", 2))
		ft_p();
	else if (line == ft_strncmp(line, "rr", 2))
		ft_rr();
	else if (line == ft_strncmp(line, "rra", 3))
		ft_rrx();
	else if (line == ft_strncmp(line, "rrb", 3))
		ft_rrx();
	else if (line == ft_strncmp(line, "rrr", 3))
		ft_rrr();
	else
		return (1);
	return (0);
}
