/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 18:45:18 by hloutman          #+#    #+#             */
/*   Updated: 2025/08/06 18:45:20 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int	isbasevalid(char *base)
{
	int		i;
	int		j;
	char	c;

	i = 0;
	while (base[i])
	{
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		c = base[i];
		if (c == '-' || c == '+' || c <= 32 || c == 127)
			return (0);
		i++;
	}
	if (i < 2)
		return (0);
	return (1);
}

int	lenth(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ind(char num, char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == num)
			return (i);
		i++;
	}
	return (-1);
}
