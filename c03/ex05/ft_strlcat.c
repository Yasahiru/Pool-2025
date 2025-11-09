/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/23 23:42:15 by hloutman          #+#    #+#             */
/*   Updated: 2025/07/28 15:16:32 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	k;

	i = 0;
	j = 0;
	while (dest[i])
		i++;
	while (src[j])
		j++;
	if (size == 0)
		return (j);
	if (size <= i)
		return (size + j);
	k = i + j;
	j = 0;
	while (j < size - i - 1 && src[j])
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	if (i < size - 1)
		dest[i] = '\0';
	return (k);
}
