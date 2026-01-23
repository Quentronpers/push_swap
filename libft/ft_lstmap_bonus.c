/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 12:11:46 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/23 10:18:24 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(long long), void (*del)(long long))
{
	t_list		*new_lst;
	t_list		*new_ctnt;
	long long	content;

	if (!lst || !f || !del)
		return (NULL);
	new_lst = NULL;
	while (lst)
	{
		content = (long long)f(lst->content);
		new_ctnt = ft_lstnew(content);
		if (!new_ctnt)
		{
			del(content);
			ft_lstclear(&new_lst, del);
			return (NULL);
		}
		ft_lstadd_back(&new_lst, new_ctnt);
		lst = lst->next;
	}
	return (new_lst);
}
/*
void	*ft_strtoupper(void *content)
{
	char	*str;
	char	*new_str;
	int		i;

	if (!content)
		return (NULL);

	str = (char *)content;
	new_str = (char *)malloc(ft_strlen(str) + 1);
	if (!new_str)
		return (NULL);
	i = 0;
	while (str[i])
	{
		new_str[i] = (char)ft_toupper((int)str[i]);
		i++;
	}
	new_str[i] = '\0';
	return ((void *)new_str);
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
	t_list	*new_lst = NULL;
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
	new_lst = ft_lstmap(lst, NULL, custom_del);
	printf("noeud avant modif : %s\n", (char *)lst->next->content);
	printf("noeud apres modif : %s\n", (char *)new_lst->next->content);
	ft_lstclear(&lst, custom_del);
	ft_lstclear(&new_lst, custom_del);
	return (0);
}*/
