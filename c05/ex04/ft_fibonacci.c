/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 23:43:25 by hloutman          #+#    #+#             */
/*   Updated: 2025/08/02 03:06:23 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_fibonacci(int index)
{
	int	r;

	if (index < 0)
		return (-1);
	else if (index == 0)
		return (0);
	else if (index == 1 || index == 2)
		return (1);
	r = ft_fibonacci(index - 1) + ft_fibonacci(index - 2);
	return (r);
}
/*
#include<stdio.h>
int main(){
    printf("%d", ft_fibonacci(6));
}*/
