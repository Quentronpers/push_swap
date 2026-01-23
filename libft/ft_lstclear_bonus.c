/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 11:51:34 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/23 10:13:05 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(long long))
{
	t_list	*tmp_lst;

	while (*lst)
	{
		tmp_lst = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = tmp_lst;
	}
	free(*lst);
	*lst = NULL;
}
/*
void	custom_del(void *noeud)
{
	if (noeud)
	{
		free(noeud);
		printf("contenu libéré\n");
	}
}

int	main(void)
{
	t_list	*lst = NULL;
	t_list	*noeud1 = ft_lstnew(ft_strdup("noeud1"));
	t_list	*noeud2 = ft_lstnew(ft_strdup("noeud2"));
	t_list	*noeud3 = ft_lstnew(ft_strdup("noeud3"));
	t_list	*noeud4 = ft_lstnew(ft_strdup("noeud4"));
	t_list	*noeud5 = ft_lstnew(ft_strdup("noeud5"));

	ft_lstadd_back(&lst, noeud5);
	ft_lstadd_back(&lst, noeud4);
	ft_lstadd_back(&lst, noeud3);
	ft_lstadd_back(&lst, noeud2);
	ft_lstadd_back(&lst, noeud1);
	printf("Taille de la liste : %d\n", ft_lstsize(lst));
	ft_lstclear(&lst, custom_del);
	return (0);
}*/
