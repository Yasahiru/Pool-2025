/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 06:48:27 by hloutman          #+#    #+#             */
/*   Updated: 2025/08/05 06:48:28 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	len_str(char **str, int size)
{
	int	i;
	int	j;
	int	sum;

	i = 0;
	sum = 0;
	while (i < size)
	{
		j = 0;
		while (str[i][j])
			j++;
		sum += j;
		i++;
	}
	return (sum);
}

int	len_sep(char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

void	ft_strcpy(char *dest, char *src, int *pos)
{
	int	i;

	i = 0;
	while (src[i])
	{
		dest[*pos] = src[i];
		i++;
		(*pos)++;
	}
}

void	ft_concat(char *str, char **strs, char *sep, int size)
{
	int	i;
	int	pos;

	i = 0;
	pos = 0;
	while (i < size)
	{
		ft_strcpy(str, strs[i], &pos);
		if (i < size - 1)
			ft_strcpy(str, sep, &pos);
		i++;
	}
	str[pos] = '\0';
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		len;
	char	*str;

	if (size == 0)
	{
		str = malloc(sizeof(char));
		if (!str)
			return (NULL);
		str[0] = '\0';
		return (str);
	}
	len = len_str(strs, size) + ((size - 1) * len_sep(sep)) + 1;
	str = malloc(sizeof(char) * len);
	if (!str)
		return (NULL);
	ft_concat(str, strs, sep, size);
	return (str);
}

// int main() {
//     char *str1 = "laoutmani";
//     char *str2 = "hamza";
//     char *str3 = "devoam202";
//     char *sep = "|||";
//     char *strs[] = {str3, str1, str2};
//     char *newstr = ft_strjoin(3, strs, sep);
//     if (newstr)
//         printf("%s\n", newstr);
//     free(newstr);

//     return 0;
// }
