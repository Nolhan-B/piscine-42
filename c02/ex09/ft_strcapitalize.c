/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbilyj <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 15:52:44 by nbilyj            #+#    #+#             */
/*   Updated: 2025/07/14 18:09:20 by nbilyj           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	is_alpha(char c)
{
	if (c >= 'a' && c <= 'z')
		return (1);
	if (c >= 'A' && c <= 'Z')
		return (1);
	if (c >= '0' && c <= '9')
		return (1);
	else
		return (0);
}

char	*ft_strcapitalize(char *str)
{
	int		i;
	int		is_new_word;
	char	c;

	i = 0;
	is_new_word = 1;
	while (str[i] != '\0')
	{
		c = str[i];
		if (is_alpha(c))
		{
			if (is_new_word && (c >= 'a' && c <= 'z'))
				str[i] -= 32;
			else if (!is_new_word && (c >= 'A' && c <= 'Z'))
				str[i] += 32;
			is_new_word = 0;
		}
		else
			is_new_word = 1;
		i++;
	}
	return (str);
}
