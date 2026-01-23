/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 08:32:24 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/23 09:58:02 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(long long content)
{
	t_list	*val;

	val = malloc(sizeof(t_list));
	if (!val)
		return (NULL);
	val->content = content;
	val->next = NULL;
	return (val);
}
/*
int	main(void)
{
	char	*content = "Salut !";
	t_list	*node;

	node = ft_lstnew(content);
	printf("content : %s\n", (char *)node->content);
	if (node->next == NULL)
		printf("next est bien NULL");
	free(node);
	return (0);
}*/
