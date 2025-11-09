/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 06:46:38 by hloutman          #+#    #+#             */
/*   Updated: 2025/08/05 06:51:05 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

char	*ft_strdup(char *src)
{
	int		i;
	char	*ptr;

	i = 0;
	while (src[i])
		i++;
	ptr = malloc(sizeof(char) * (i + 1));
	if (!ptr)
		return (NULL);
	i = 0;
	while (src[i])
	{
		ptr[i] = src[i];
		i++;
	}
	ptr[i] = '\0';
	return (ptr);
}

// int	main(void)
// {
// 	char	*original = "Hello, 42!";
// 	char	*copy;

// 	copy = ft_strdup(original);
// 	if (!copy)
// 	{
// 		printf("ft_strdup returned NULL\n");
// 		return (1);
// 	}
// 	printf("Original: %s\n", original);
// 	printf("Copy: %s\n", copy);
// 	free(copy);
// 	return (0);
// }