/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 01:14:22 by hloutman          #+#    #+#             */
/*   Updated: 2025/07/29 01:44:16 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	isbasevalid(char *base)
{
	int		i;
	int		j;
	char	c;

	i = 0 ;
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

int	spac(char c)
{
	if (c == 32 || (c >= 9 && c <= 13))
		return (1);
	return (0);
}

int	ft_atoi_base(char *str, char *base)
{
	int	i;
	int	s;
	int	number;

	i = 0;
	s = 1;
	number = 0;
	if (!isbasevalid(base))
		return (0);
	while (spac(str[i]))
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			s *= -1;
		i++;
	}
	while (ind(str[i], base) != -1)
	{
		number = number * lenth(base) + ind(str[i], base);
		i++;
	}
	return (s * (number));
}
// #include <stdio.h>
// int main() {
//     char base[] = "01";
//     char str[] = "--+-+1000,0a";
//     printf("%d \n",ft_atoi_base(str,base));
//     return 0;
// }
