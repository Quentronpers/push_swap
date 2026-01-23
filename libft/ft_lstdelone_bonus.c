/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 11:47:34 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/23 10:11:35 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(long long))
{
	if (lst && del)
	{
		del(lst->content);
	}
	free(lst);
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
	char	*content = ft_strdup("Salut !");
	t_list	*node;

	node = ft_lstnew(content);
	printf("content : %s\n", (char *)node->content);
	ft_lstdelone(node, custom_del);
	return (0);
}*/
