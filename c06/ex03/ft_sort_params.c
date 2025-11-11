/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbilyj <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 10:19:49 by nbilyj            #+#    #+#             */
/*   Updated: 2025/07/24 12:35:06 by nbilyj           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
	write(1, "\n", 1);
}

void	ft_swap(char **s1, char **s2)
{
	char	*temp;

	temp = *s1;
	*s1 = *s2;
	*s2 = temp;
}

int	ft_cmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

void	ft_sort(int argc, char **argv)
{
	int	i;
	int	sorted;

	sorted = 0;
	while (!sorted)
	{
		i = 1;
		sorted = 1;
		while (i < argc - 1)
		{
			if (ft_cmp(argv[i], argv[i + 1]) > 0)
			{
				ft_swap(&argv[i], &argv[i + 1]);
				sorted = 0;
				i = 1;
			}
			i++;
		}
	}
	i = 1;
	while (i < argc)
	{
		ft_putstr(argv[i]);
		i++;
	}
}

int	main(int argc, char **argv)
{
	ft_sort(argc, argv);
	return (0);
}

/*
int	main(int argc, char **argv)
{
	int	i;
	int	sorted;

	sorted = 0;
	if (argc < 2)
		return (0);
	while (!sorted)
	{
		i = 1;
		sorted = 1;
		while (i < argc - 1)
		{
			if (ft_cmp(argv[i], argv[i + 1]) > 0)
			{
				ft_swap(&argv[i], &argv[i + 1]);
				sorted = 0;
				i = 1;
			}
			i++;
		}
		
	}
	i = 1;
	while (i < argc)
	{
		printf("%s \n", argv[i]);
		i++;
	}
}
*/
