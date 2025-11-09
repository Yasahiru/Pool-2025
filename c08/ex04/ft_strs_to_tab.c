/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 23:42:19 by hloutman          #+#    #+#             */
/*   Updated: 2025/08/07 16:10:20 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <stdlib.h>

int	ft_len(char *len)

{
	int	i;

	i = 0;
	while (len[i])
		i++;
	return (i);
}

char	*ft_copy(char *src)

{
	char	*out;
	int		i;
	int		size;

	i = 0;
	size = ft_len(src) + 1;
	out = malloc(sizeof(char) * size);
	if (!out)
		return (NULL);
	while (i < size)
	{
		out[i] = src[i];
		i++;
	}
	out[i] = '\0';
	return (out);
}

struct	s_stock_str	*ft_strs_to_tab(int argc, char **av)
{
	t_stock_str	*src;
	int			i;

	i = 0;
	src = malloc(sizeof(t_stock_str) * (argc + 1));
	if (!src)
		return (NULL);
	while (i < argc)
	{
		src[i].size = ft_len(av[i]);
		src[i].str = av[i];
		src[i].copy = ft_copy(av[i]);
		i++;
	}
	src[i].str = 0;
	return (src);
}
