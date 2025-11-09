/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/24 20:44:05 by hloutman          #+#    #+#             */
/*   Updated: 2025/07/26 06:11:17 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	isalphab(char a)
{
	if ((a >= 'a' && a <= 'z') || (a >= 'A' && a <= 'Z'))
		return (1);
	else
		return (0);
}

int	spac(char c)
{
	if (c == 32 || (c >= 9 && c <= 13))
		return (1);
	return (0);
}

int	isnum(char x)
{
	if (x >= '0' && x <= '9')
		return (1);
	else
		return (0);
}

int	ft_atoi(char *str)
{
	int	i;
	int	s;
	int	res;

	i = 0;
	s = 1;
	res = 0;
	while (spac(str[i]))
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			s *= -1;
		i++;
	}
	while (isnum(str[i]))
	{
		res = res * 10 + (str[i] - '0');
		i++;
	}
	return (res * s);
}

// #include<stdio.h>
// int main() {
//     char x[] ="----+-+12,3-4567a89ab567";
//     int res = ft_atoi(x);
//     printf("%d \n",res);
//     return 0;
// }