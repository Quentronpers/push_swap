/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 11:42:48 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/23 09:41:46 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_error(t_list **lst_a)
{
	ft_lstclear(lst_a, NULL);
	ft_putstr_fd("Error\n", 2);
	return (42);
}

int	main(int argc, char **argv)
{
	t_flagtype	count;
	t_stats		stats;
	t_list		*lst_a;

	lst_a = NULL;
	ft_bzero(&count, sizeof(t_flagtype));
	ft_bzero(&stats, sizeof(t_stats));
	if (argc <= 1)
		return (0);
	if (ft_parsing(1, argv, &count, &lst_a) == 1 || count.szstk <= 1)
		return (ft_error(&lst_a));
	disorder(lst_a, &stats);
	if (stats.disorder == 0.0 || stats.disorder == -1.0)
		return (ft_error(&lst_a));
	ft_select_algo(&count, &lst_a, &stats);
	if (count.error == 1)
		return (ft_error(&lst_a));
	ft_lstclear(&lst_a, NULL);
	return (0);
}
