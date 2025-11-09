/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 15:52:05 by hloutman          #+#    #+#             */
/*   Updated: 2025/07/22 19:35:05 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_print(char *tab)
{
	write(1, tab, 2);
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr_non_printable(char *str)
{
	char	hex[2];
	char	*hexa;
	int		i;

	hexa = "0123456789abcdef";
	i = 0;
	while (str[i])
	{
		if (!(str[i] >= 32 && str[i] <= 126))
		{
			hex[0] = hexa[(unsigned char)str[i] / 16];
			hex[1] = hexa[(unsigned char)str[i] % 16];
			ft_putchar('\\');
			ft_print(hex);
		}
		else
			ft_putchar(str[i]);
		i++;
	}
}
