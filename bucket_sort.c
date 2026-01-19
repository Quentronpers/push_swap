/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucket_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldemaill <ldemaill@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 13:40:49 by ldemaill          #+#    #+#             */
/*   Updated: 2026/01/19 12:30:57 by ldemaill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <math.h>
#include <stdlib.h>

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

// int **ft_swapbucket(int **bucket, int size)
// {
// 	int i;
// 	int tmp;

// 	i = 0;
// 	while (i <= size)
// 	{
// 		if (bucket[0][0] > bucket[1][0])
// 		{
// 			tmp = bucket[0];
// 			bucket[0] = bucket [size];
// 			bucket [1] = tmp;
// 		}
// 		i++;
// 		tmp = 0;
// 	}
// }

int **split_bucket(int *stack, int szstack)
{
	int **big_bucket;
	int *little_bucket;
	int size_bucket;
	int i;
	
	i = 0;
	size_bucket = (int)sqrt(szstack);
	if (size_bucket == 0)
		return ;
	big_bucket = malloc(sizeof(int*) * size_bucket);
	if (!big_bucket)
		return ;
	while (i < size_bucket)
	{
		little_bucket = malloc(sizeof(int) * (szstack + size_bucket - 1) / size_bucket);
		if (!little_bucket)
			return ;
		bzero(little_bucket, sizeof(little_bucket));
		big_bucket[i] = little_bucket;
		i++;
	}
	return (big_bucket);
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
