/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 21:58:27 by hloutman          #+#    #+#             */
/*   Updated: 2025/08/07 21:58:38 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	ft_is_sep(char c, char *sep)
{
	int	i;

	i = 0;
	while (sep[i])
	{
		if (c == sep[i])
			return (1);
		i++;
	}
	return (0);
}

int	ft_count_words(char *str, char *sep)
{
	int	i;
	int	w;

	i = 0;
	w = 0;
	while (str[i])
	{
		if (!ft_is_sep(str[i], sep) && (ft_is_sep(str[i + 1], sep)
				|| str[i + 1] == '\0'))
			w++;
		i++;
	}
	return (w);
}

int	ft_count_str_len(char *str, char *sep, int pos)
{
	int	i;

	i = 0;
	while (str[pos] && ft_is_sep(str[pos], sep))
		pos++;
	while (str[pos] && !ft_is_sep(str[pos], sep))
	{
		i++;
		pos++;
	}
	return (i);
}

void	ft_strcpy(char *dest, char *src, char *sep, int *pos)
{
	int	i;

	i = 0;
	while (src[*pos] && ft_is_sep(src[*pos], sep))
		(*pos)++;
	while (src[*pos] && !ft_is_sep(src[*pos], sep))
	{
		dest[i] = src[*pos];
		i++;
		(*pos)++;
	}
	dest[i] = '\0';
}

char	**ft_split(char *str, char *charset)
{
	char	**strs;

	int (i), (p), (len);
	len = ft_count_words(str, charset);
	strs = malloc(sizeof(char *) * (len + 1));
	if (!strs)
		return (NULL);
	strs[len] = NULL;
	i = 0;
	p = 0;
	while (i < len)
	{
		strs[i] = malloc(sizeof(char)
				* (ft_count_str_len(str, charset, p) + 1));
		if (!strs[i])
			return (NULL);
		ft_strcpy(strs[i], str, charset, &p);
		i++;
	}
	return (strs);
}

// int	main(void)
// {
// 	char	*str = "..... ..||...hello,,,,,,,world,42|sp| |lit test";
// 	char	*sep = "|,. ";
// 	char	**result;
// 	int		i;

// 	result = ft_split(str, sep);
// 	i = 0;
// 	while (result && result[i])
// 	{
// 		printf("Word %d: %s\n", i + 1, result[i]);
// 		i++;
// 	}
// 	i = 0;
// 	while (result && result[i])
// 	{
// 		free(result[i]);
// 		i++;
// 	}
// 	free(result);
// 	return (0);
// }
/*
int main() {
    char *str = ";;hello;;world;;";
    char *sep = ";";

    char **result = ft_split(str, sep);

    for (int i = 0; result[i] != NULL; i++) {
        printf("Word %d: '%s'\n", i, result[i]);
        free(result[i]);
    }
    free(result);

    return 0;
}*/
