/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjost <cjost@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 10:16:17 by cjost             #+#    #+#             */
/*   Updated: 2025/07/27 22:12:36 by lortmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

/* Write on the standard output */
void	ft_putchar(char c)
{
	write(1, &c, 1);
}

/* Count the length of given string */
int	ft_strlen(char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

/* Write the whole string */
void	ft_putstr(char *s)
{
	int	i;

	i = ft_strlen(s);
	write(1, s, i);
}

/* Write the error on the standard output */
void	print_error(char *msg)
{
	int	i;

	i = ft_strlen(msg);
	write(2, msg, i);
}

/* Check if num is int */
int	ft_str_int(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == '-' || !(str[i] >= '0' && str[i] <= '9'))
			return (0);
		i++;
	}
	return (1);
}
