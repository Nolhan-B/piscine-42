/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbilyj <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 14:06:00 by nbilyj            #+#    #+#             */
/*   Updated: 2025/07/30 15:57:45 by nbilyj           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	str_len(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	total_len(char **strs, char *sep, int size)
{
	int	sep_len;
	int	i;
	int	y;
	int	strs_len;

	sep_len = str_len(sep);
	i = 0;
	y = 0;
	strs_len = 0;
	while (i < size)
	{
		while (strs[i][y])
			y++;
		strs_len += y;
		y = 0;
		i++;
	}
	return (strs_len + ((i - 1) * sep_len));
}

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	x;

	i = 0;
	x = 0;
	while (dest[i] != '\0')
		i++;
	while (src[x] != '\0')
	{
		dest[i] = src[x];
		i++;
		x++;
	}
	dest[i] = '\0';
	return (dest);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		i;
	char	*dest;

	dest = NULL;
	if (size == 0)
	{
		dest = malloc(sizeof(char *));
		dest[0] = '\0';
		return (dest);
	}
	dest = malloc(sizeof(char) * (total_len(strs, sep, size) + 1));
	if (dest == NULL)
		return (NULL);
	i = 0;
	while (i < size)
	{
		ft_strcat(dest, strs[i]);
		if (i < size - 1)
			ft_strcat(dest, sep);
		i++;
	}
	return (dest);
}

#include<stdio.h>
int	main(void)
{
	char *strs[] = {"123", "456", "789"};
	int size = 0;
	char *sep = "";
	char *dest = ft_strjoin(size, strs, sep);
	printf("strs len total = %s\n", dest);
	free(dest);
	return(0);
}

