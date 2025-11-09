/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 23:44:27 by hloutman          #+#    #+#             */
/*   Updated: 2025/07/31 00:02:29 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	if (nb == 0)
		return (1);
	if (nb > 1)
	{
		return (nb * ft_recursive_power(nb, power - 1));
	}
	return (nb);
}

// #include <stdio.h>
// int main(){
//     int res = ft_recursive_power(-5,0);
//     printf("%d",res);
// }
