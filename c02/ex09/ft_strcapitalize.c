/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 05:00:12 by hloutman          #+#    #+#             */
/*   Updated: 2025/07/21 23:11:39 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	ismaj;

	i = 0;
	ismaj = 1;
	while (str[i])
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			str[i] += 32;
		if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= '0'
				&& str[i] <= '9'))
		{
			if (ismaj && str[i] >= 'a' && str[i] <= 'z')
				str[i] -= 32;
			ismaj = 0;
		}
		else
		{
			ismaj = 1;
		}
		i++;
	}
	return (str);
}
