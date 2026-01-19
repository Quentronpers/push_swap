/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucket_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 13:40:49 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/19 15:26:45 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include "push_swap.h"

void	bzero(void *s, size_t n)
{
	size_t	i;
	char	*str;

	i = 0;
	str = (char *)s;
	while (i < n && n != 0)
		str[i++] = 0;
}

void **bucket_sort(int *stack, int szstack)
{
	int **full_bucket;
	int *tmp;
	int i;

	i = 0;
	full_bucket = split_bucket(stack, szstack);
	if (!full_bucket)
		return ;
	while (full_bucket[i])
	{
		selection_sort(full_bucket[i]);
		i++;
	}
	i = 0;
}

int **split_bucket(t_list **stack, t_flagtype *count)
{
	int **b_bucket;
	int *l_bucket;
	int nb_buckets;
	int i;
	
	i = 0;
	nb_buckets = (int)sqrt(count->szstk);
	if (nb_buckets == 0)
		return ;
	b_bucket = malloc(sizeof(t_list**) * nb_buckets);
	if (!b_bucket)
		return ;
	while (i < nb_buckets)
	{
		l_bucket = malloc(sizeof(t_list*) * (count->szstk + nb_buckets - 1) / nb_buckets);
		if (!l_bucket)
			return ;
		bzero(l_bucket, sizeof(t_list*) * (count->szstk + nb_buckets - 1) / nb_buckets);
		b_bucket[i] = l_bucket;
		i++;
	}
	return (b_bucket);
}

int main(void)
{
	int stack[7] = {7,4,5,6,8,9,1};
	int size = 7;
	int **result = bucket_sort(stack, size);
	int i = 0;
	int j;

	while (result[i])
	{
		j = 0;
		while (printf("%d\n", result[i][j]))
			j++;
		i++;
	}
	return (0);
}
