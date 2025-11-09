/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/01 02:52:39 by hloutman          #+#    #+#             */
/*   Updated: 2025/08/01 02:54:25 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_swap(char**a, char**b)
{
	char	*temp;

	temp = *b;
	*b = *a;
	*a = temp;
}

int	ft_strcmp(char*s1, char*s2)
{
	int	i;

	i = 0;
	while (s1[i] != '\0' && s2[i] != '\0')
	{
		if (s1[i] != s2[i])
		{
			return (s1[i] - s2[i]);
		}
		i++;
	}
	return (s1[i] - s2[i]);
}

void	ft_argcmp(int arc, char **s1)
{
	int	i;
	int	c;

	c = 1;
	while (c > 0)
	{
		i = 1;
		c = 0;
		while (i < arc - 1)
		{
			if (ft_strcmp(s1[i], s1[i + 1]) > 0)
			{
				ft_swap(&s1[i], &s1[i + 1]);
				c = 1;
			}
			i++;
		}
	}
}

void	aff_argvc(int arc, char **arv)
{
	int	i;
	int	j;

	i = 1;
	while (i < arc)
	{
		j = 0;
		while (arv[i][j])
		{
			write(1, &arv[i][j], 1);
			j++;
		}
		i++;
		write(1, "\n", 1);
	}
}

int	main(int ac, char **av)
{
	ft_argcmp(ac, av);
	aff_argvc(ac, av);
	return (0);
}
