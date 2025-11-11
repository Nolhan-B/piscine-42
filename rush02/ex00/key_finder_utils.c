/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   key_finder_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjost <cjost@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 14:36:12 by cjost             #+#    #+#             */
/*   Updated: 2025/07/27 22:29:00 by lortmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lib.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

char	*string_creator(int dig_left)
{
	char	*str;
	int		i;

	if (dig_left != 0)
	{
		str = malloc(dig_left + 2);
		str[0] = '1';
		i = 1;
		while (i <= dig_left)
		{
			str[i] = '0';
			i++;
		}
		str[i] = '\0';
	}
	return (str);
}

char	*teen_creator(char c)
{
	char	*str;

	str = malloc(3);
	str[0] = c;
	str[1] = '0';
	str[2] = '\0';
	return (str);
}

char	*create_temp(char s)
{
	char	*temp;

	temp = malloc(2);
	temp[0] = s;
	temp[1] = '\0';
	return (temp);
}

char	*create_eleven(char s, char t)
{
	char	*eleven;

	eleven = malloc(3);
	eleven[0] = s;
	eleven[1] = t;
	eleven[2] = '\0';
	return (eleven);
}
