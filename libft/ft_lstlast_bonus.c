/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 11:27:54 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/18 10:01:46 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*tmp_lst;

	if (!lst)
		return (NULL);
	tmp_lst = lst;
	while (tmp_lst->next)
	{
		tmp_lst = tmp_lst->next;
	}
	return (tmp_lst);
}
/*
int	main(void)
{
	t_list	*lst = NULL;
	t_list	*noeud1 = ft_lstnew("noeud1");
	t_list	*noeud2 = ft_lstnew("noeud2");
	t_list	*noeud3 = ft_lstnew("noeud3");
//	t_list	*noeud4 = ft_lstnew("noeud4");
//	t_list	*noeud5 = ft_lstnew("noeud5");

//	ft_lstadd_front(&lst, noeud5);
//	ft_lstadd_front(&lst, noeud4);
	ft_lstadd_front(&lst, noeud3);
	ft_lstadd_front(&lst, noeud2);
	ft_lstadd_front(&lst, noeud1);
	printf("Taille de la liste : %d\n", ft_lstsize(lst));
	printf("last node : %s\n", (char *)ft_lstlast(lst)->content);
	free(noeud1);
	free(noeud2);
	free(noeud3);
//	free(noeud4);
//	free(noeud5);
	return (0);
}*/
