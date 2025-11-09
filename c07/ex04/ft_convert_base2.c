/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 18:44:59 by hloutman          #+#    #+#             */
/*   Updated: 2025/08/06 18:45:10 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int	isbasevalid(char *base);
int	lenth(char *str);
int	ind(char num, char *str);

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
	while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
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
	return (s * number);
}

int	ft_number_len(long nbr, char *base)
{
	int	i;

	i = lenth(base);
	if (nbr == 0)
		return (1);
	if (nbr < 0)
		nbr = -nbr;
	if (nbr < i)
		return (1);
	return (1 + ft_number_len(nbr / i, base));
}

void	ft_putnbr_base(long nb, char *base, char *str, int len)
{
	int	base_len;

	base_len = lenth(base);
	if (nb >= base_len)
		ft_putnbr_base(nb / base_len, base, str, len - 1);
	str[len] = base[nb % base_len];
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int		s;
	long	num;
	int		len;
	char	*number;

	if (!isbasevalid(base_from) || !isbasevalid(base_to))
		return (NULL);
	num = ft_atoi_base(nbr, base_from);
	s = 0;
	if (num < 0)
	{
		s = 1;
		num *= -1;
	}
	len = ft_number_len(num, base_to);
	number = malloc(sizeof(char) * (len + s + 1));
	if (!number)
		return (NULL);
	if (s)
		number[0] = '-';
	ft_putnbr_base(num, base_to, number, len + s - 1);
	number[len + s] = '\0';
	return (number);
}

// int main ()
// {
// 	char *nbr;
// 	char *base_from;
// 	char *base_to;
// 	char *converted;

// 	// Test 1: Decimal to Hexadecimal
// 	nbr = "255";
// 	base_from = "0123456789";
// 	base_to = "0123456789ABCDEF";
// 	converted = ft_convert_base(nbr, base_from, base_to);
// 	if (converted)
// 	{
// 		printf("Base 10 to Base 16: %s -> %s\n", nbr, converted);
// 		free(converted);
// 	}

// 	// Test 2: Hexadecimal to Decimal
// 	nbr = "FF";
// 	base_from = "0123456789ABCDEF";
// 	base_to = "0123456789";
// 	converted = ft_convert_base(nbr, base_from, base_to);
// 	if (converted)
// 	{
// 		printf("Base 16 to Base 10: %s -> %s\n", nbr, converted);
// 		free(converted);
// 	}
// 	return (0);
// }