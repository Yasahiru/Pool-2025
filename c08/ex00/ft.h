/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft.h                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hloutman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 23:41:29 by hloutman          #+#    #+#             */
/*   Updated: 2025/08/05 23:41:30 by hloutman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_H
# define FT_H

void	ft_putchar(char c);
void	ft_swap(int *a, int *b);
void	ft_putstr(char *str);
int		ft_strlen(char *str);
int		ft_strcmp(char *s1, char *s2);

#endif

// 1
// #!/bin/bash
// id -Gn $FT_USER | tr ' ' ',' | tr -d "\n"

// 2
// find . -type f -name "*.sh" -exec basename {} .sh \;

// 3
// #!/bin/bash
// find . \( -type f -o -type d \) | wc -l | bc

// 4
// #!/bin/bash
// ifconfig | grep -w 'ether' | awk '{print $2}'

// 5
// #!/bin/bash
// ls -l | awk 'NR % 2 == 1'