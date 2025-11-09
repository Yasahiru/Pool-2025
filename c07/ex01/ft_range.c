/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 06:46:49 by hloutman          #+#    #+#             */
/*   Updated: 2025/08/05 06:51:39 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	*ptr;

	if (min >= max)
		return (0);
	ptr = malloc(sizeof(int) * (max - min));
	if (!ptr)
		return (0);
	i = 0;
	while (i < (max - min))
	{
		ptr[i] = min + i;
		i++;
	}
	return (ptr);
}

// int	main(void)
// {
// 	int	min = 3;
// 	int	max = 10;
// 	int	*range;
// 	int	i;
// 	int	size;

// 	range = ft_range(min, max);
// 	if (!range)
// 	{
// 		printf("ft_range returned NULL\n");
// 		return (1);
// 	}
// 	size = max - min;
// 	printf("Range from %d to %d:\n", min, max - 1);
// 	for (i = 0; i < size; i++)
// 		printf("%d ", range[i]);
// 	printf("\n");
// 	free(range);
// 	return (0);
// }