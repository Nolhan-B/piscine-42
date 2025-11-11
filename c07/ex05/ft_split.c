/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbilyj <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 13:25:26 by nbilyj            #+#    #+#             */
/*   Updated: 2025/07/30 17:57:05 by nbilyj           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	is_separator(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (c == charset[i])
			return (1);
		i++;
	}
	return (0);
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strdup(char *str, int start, int end)
{
	int		i;
	char	*res;

	i = 0;
	res = malloc(sizeof(char) * ((end - start) + 1));
	while (start + i < end)
	{
		res[i] = str[start + i];
		i++;
	}
	res[i] = '\0';
	return (res);
}

int	count_words(char *str, char *charset)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (str[i])
	{
		if ((str[i - 1] >= 32 && str[i - 1] <= 127)
			&& !(is_separator(str[i - 1], charset))
			&& (is_separator(str[i], charset)))
			count++;
		i++;
	}
	if ((str[i - 1] >= 32 && str[i - 1] <= 127)
		&& !(is_separator(str[i - 1], charset)))
		count++;
	return (count);
}

char	**ft_split(char *str, char *charset)
{
	char	**arr;
	int		arr_i;
	int		i;
	int		start;

	i = 0;
	arr_i = 0;
	arr = malloc(sizeof(char *) * (count_words(str, charset) + 1));
	while (str[i])
	{
		while (is_separator(str[i], charset) && str[i])
			i++;
		start = i;
		while (!is_separator(str[i], charset) && str[i])
			i++;
		arr[arr_i] = ft_strdup(str, start, i);
		arr_i++;
	}
	arr[arr_i] = NULL;
	return (arr);
}

int	main(void)
{
	char **res = ft_split("|||||||iuii|i|i|i|", "-");
	printf("il y a %i mots \n", count_words("-||||||iy|iii|i|i|i|-", "-"));
	printf("%s\n", res[0]);
	//printf("%s\n", res[1]);
	//printf("%s\n", res[2]);
	//printf("%s\n", res[3]);
	//printf("%s\n", res[4]);
	free(res);
	return (0);
}
