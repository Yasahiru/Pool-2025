/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 23:44:13 by hloutman          #+#    #+#             */
/*   Updated: 2025/07/30 23:52:35 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	i;
	int	nbr;

	i = 1;
	nbr = nb;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	if (nb == 0)
		return (1);
	while (i < power)
	{
		nb *= nbr;
		i++;
	}
	return (nb);
}
// #include <stdio.h>
// int main(){
//     int res = ft_iterative_power(-5,0);
//     printf("%d",res);
// }
