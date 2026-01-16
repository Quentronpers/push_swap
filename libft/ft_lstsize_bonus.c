/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 11:16:19 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/18 09:50:14 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	t_list	*tmp_lst;
	int		i;

	i = 0;
	tmp_lst = lst;
	while (tmp_lst)
	{
		tmp_lst = tmp_lst->next;
		i++;
	}
	return (i);
}
/*
int	main(void)
{
	t_list	*lst = NULL;
	t_list	*noeud1 = ft_lstnew("noeud1");
	t_list	*noeud2 = ft_lstnew("noeud2");

	ft_lstadd_front(&lst, noeud1);
	printf("lst apres ajout noeud1 : %s\n", (char *)lst->content);
	ft_lstadd_front(&lst, noeud2);
	printf("lst apres ajout noeud2 : %s\n", (char *)lst->content);
	printf("next apres ajout noeud2 : %s\n", (char *)lst->next->content);
	printf("Taille de la liste : %d\n", ft_lstsize(lst));
	free(noeud1);
	free(noeud2);
	return (0);
}*/
