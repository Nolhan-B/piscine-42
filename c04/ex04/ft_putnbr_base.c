/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbilyj <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 09:00:08 by nbilyj            #+#    #+#             */
/*   Updated: 2025/07/17 14:08:51 by nbilyj           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(int value)
{
	write(1, &value, 1);
}

int	get_base_len(char *base)
{
	int	i;

	i = 0;
	while (base[i])
		i++;
	return (i);
}

int	check_base(char *base)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[j] == base[i])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int			base_len;
	long long	number;

	number = nbr;
	if (!check_base(base))
		return ;
	base_len = get_base_len(base);
	if (base_len < 2)
		return ;
	if (number < 0)
	{
		ft_putchar('-');
		number = -number;
	}
	if (number >= base_len)
		ft_putnbr_base(number / base_len, base);
	ft_putchar(base[number % base_len]);
}
