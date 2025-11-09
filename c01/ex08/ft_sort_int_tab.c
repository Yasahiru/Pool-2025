/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/19 15:39:36 by hloutman          #+#    #+#             */
/*   Updated: 2025/07/20 12:34:45 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_sort_int_tab(int *tab, int size)
{
	int	finish;
	int	i;
	int	b;
	int	temp;

	finish = 1;
	while (finish > 0)
	{
		i = 0;
		finish = 0;
		while (i < size - 1)
		{
			b = i + 1;
			if (tab[i] > tab[b])
			{
				temp = tab[b];
				tab[b] = tab[i];
				tab[i] = temp;
				finish = 1;
			}
			i++;
		}
	}
}
