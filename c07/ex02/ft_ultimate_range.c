/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 06:47:36 by hloutman          #+#    #+#             */
/*   Updated: 2025/08/05 06:51:56 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	*range = malloc(sizeof(int) * (max - min));
	if (!*range)
		return (-1);
	i = 0;
	while (i < (max - min))
	{
		(*range)[i] = min + i;
		i++;
	}
	return (max - min);
}

// int	main(void)
// {
// 	int	*range;
// 	int	size;
// 	int	i;
// 	int	min = 5;
// 	int	max = 12;

// 	size = ft_ultimate_range(&range, min, max);
// 	if (size <= 0)
// 	{
// 		printf("ft_ultimate_range returned %d\n", size);
// 		return (1);
// 	}
// 	printf("ft_ultimate_range returned %d\n", size);
// 	printf("Range from %d to %d:\n", min, max );
// 	for (i = 0; i < size; i++)
// 		printf("%d ", range[i]);
// 	printf("\n");
// 	free(range);
// 	return (0);
// }