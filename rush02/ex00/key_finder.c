/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   key_finder.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjost <cjost@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/27 14:36:12 by cjost             #+#    #+#             */
/*   Updated: 2025/07/27 22:58:16 by lortmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lib.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

// test
int	find_key(char *entries, char *input)
{
	char	*occurence;
	char	*line;
	char	*clean;

	occurence = ft_strstr(entries, input);
	if (!occurence)
	{
		return (0);
	}
	line = ft_strdup(occurence);
	if (!line)
	{
		return (0);
	}
	clean = clean_str(line);
	ft_putstr(clean);
	write(1, " ", 1);
	free(line);
	return (1);
}

void	put_thousands(char *entries, char str, int num)
{
	if (str != '0')
		find_key(entries, create_temp(str));
	find_key(entries, string_creator(num));
}

void	put_hundreds(char *entries, char str)
{
	find_key(entries, create_temp(str));
	find_key(entries, "100");
}

void	print_number(char *entries, char *s)
{
	int		i;
	int		dig_left;

	dig_left = ft_strlen(s);
	i = -1;
	while (s[++i] && dig_left--)
	{
		if (dig_left % 3 == 0)
			put_thousands(entries, s[i], dig_left);
		else if (dig_left % 3 == 2 && s[i] != '0')
			put_hundreds(entries, s[i]);
		else if (dig_left % 3 == 1 && s[i] != '0')
		{
			if (s[i] > '1')
				find_key(entries, teen_creator(s[i]));
			else
			{
				find_key(entries, create_eleven(s[i], s[i + 1]));
				i++;
				dig_left--;
				if (dig_left % 3 == 0 && dig_left != 0)
					find_key(entries, string_creator(dig_left));
			}
		}
	}
}
