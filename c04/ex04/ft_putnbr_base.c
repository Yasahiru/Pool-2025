/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/25 21:26:23 by hloutman          #+#    #+#             */
/*   Updated: 2025/07/29 21:29:12 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	isbasevalid(char *base)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (base[i])
		i++;
	if (i < 2)
		return (0);
	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int			i;
	long		nb;

	i = 0;
	nb = (long)nbr;
	while (base[i])
		i++;
	if (isbasevalid(base))
	{
		if (nb < 0)
		{
			write(1, "-", 1);
			nb *= -1;
		}
		if (nb >= i)
			ft_putnbr_base(nb / i, base);
		write(1, &base[nb % i], 1);
	}
}

// #include<stdio.h>
// int main() {
//     char base[] ="0123456789ABCDEF";
//     ft_putnbr_base(32,base);
//     return 0;
// }
