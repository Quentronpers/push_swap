/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 14:36:55 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/18 09:40:50 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (new)
	{
		new->next = *lst;
		*lst = new;
	}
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
	free(noeud1);
	free(noeud2);
	return (0);
}*/
