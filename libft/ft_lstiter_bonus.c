/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 12:01:18 by qdecross          #+#    #+#             */
/*   Updated: 2025/11/18 11:14:53 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*tmp_lst;

	tmp_lst = lst;
	while (tmp_lst)
	{
		f(tmp_lst->content);
		tmp_lst = tmp_lst->next;
	}
}
/*
void	print_content(void *content)
{
	if (content)
		printf("content = %s\n", (char *)content);
}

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
	ft_lstiter(lst, print_content);
	ft_lstclear(&lst, custom_del);
	return (0);
}*/
