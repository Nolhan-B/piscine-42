/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   clean_str.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjost <cjost@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 15:32:14 by cjost             #+#    #+#             */
/*   Updated: 2025/07/27 22:41:04 by lortmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lib.h"
#include <stdlib.h>

/* Clean the line to get only the value */
char	*clean_str(char *s)
{
	int	i;

	i = 0;
	while (s[i] != ':')
	{
		i++;
	}
	i++;
	while (s[i] == 32)
	{
		i++;
	}
	return (&s[i]);
}

/* Copy the line */
char	*ft_strdup(char *src)
{
	int		i;
	char	*copy;

	i = 0;
	copy = (char *) malloc((ft_strlen(src) + 1) * sizeof(char));
	if (!copy)
		return (0);
	while (src[i] && src[i] != '\n')
	{
		copy[i] = src[i];
		i++;
	}
	copy[i] = '\0';
	return (copy);
}

/* Find the number in the array */
char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	if (to_find[0] == '\0')
		return (0);
	while (str[i] != '\0')
	{
		while (str[i + j] == to_find[j] && to_find[j] != '\0')
		{
			j++;
		}
		if (to_find[j] == '\0' && (str[i + j] == 32 || str[i + j] == ':'))
		{
			return (&str[i]);
		}
		i++;
		j = 0;
	}
	return (0);
}
