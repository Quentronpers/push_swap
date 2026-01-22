/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 16:42:28 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/22 09:42:38 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	ft_error_bonus(t_list **lst_a)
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
	if (ft_checker_parsing(1, argv, &count, &lst_a) == 1 || count.szstk <= 1)
		return (ft_error_bonus(&lst_a));
	if (ft_input_scanner(&lst_a, &stats) == 1)
		return (ft_error_bonus(&lst_a));
	if (count.error == 1)
		return (ft_error_bonus(&lst_a));
	ft_lstclear(&lst_a, NULL);
	return (0);
}

