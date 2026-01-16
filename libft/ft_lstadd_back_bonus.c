/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 11:33:19 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/18 10:59:03 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last_node;

	if (*lst && lst)
	{
		last_node = ft_lstlast(*lst);
		last_node->next = new;
	}
	else
		*lst = new;
}
/*
int	main(void)
{
	t_list	*lst = NULL;
	t_list	*noeud1 = ft_lstnew("noeud1");
	t_list	*noeud2 = ft_lstnew("noeud2");
	t_list	*noeud3 = ft_lstnew("noeud3");
	t_list	*noeud4 = ft_lstnew("noeud4");
	t_list	*noeud5 = ft_lstnew("noeud5");

	ft_lstadd_back(&lst, noeud5);
	ft_lstadd_back(&lst, noeud4);
	ft_lstadd_back(&lst, noeud3);
	ft_lstadd_back(&lst, noeud2);
	ft_lstadd_back(&lst, noeud1);
	printf("Taille de la liste : %d\n", ft_lstsize(lst));
	printf("last node : %s\n", (char *)ft_lstlast(lst)->content);
	free(noeud1);
	free(noeud2);
	free(noeud3);
	free(noeud4);
	free(noeud5);
	return (0);
}*/
