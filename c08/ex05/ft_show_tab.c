/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_show_tab.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 23:42:32 by hloutman          #+#    #+#             */
/*   Updated: 2025/08/07 05:21:29 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <unistd.h>

void	put_char(char c)
{
	write(1, &c, 1);
}

void	ft_char(char *par)
{
	int	i;

	i = 0;
	while (par[i])
	{
		write(1, &par[i], 1);
		i++;
	}
}

void	ft_putnbr(int nb)
{
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	if (nb < 0)
	{
		nb = -nb;
		write(1, "-", 1);
	}
	if (nb > 9)
		ft_putnbr(nb / 10);
	put_char(nb % 10 + '0');
}

void	ft_show_tab(struct s_stock_str *par)
{
	int	i;

	i = 0;
	while (par[i].str)
	{
		ft_char(par[i].str);
		put_char('\n');
		ft_putnbr(par[i].size);
		put_char('\n');
		ft_char(par[i].copy);
		put_char('\n');
		i++;
	}
}

/*int main(void)
{
    struct s_stock_str arr[3];

    arr[0].str = "Hello";
    arr[0].copy = "Hello";
    arr[0].size = 5;

    arr[1].str = "World";
    arr[1].copy = "World";
    arr[1].size = 5;

    arr[2].str = 0;

    ft_show_tab(arr);

    return 0;
}
*/