/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbilyj <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/12 10:13:11 by nbilyj            #+#    #+#             */
/*   Updated: 2025/07/13 12:18:51 by vweber           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char lettre);

void	make_line(int largeur, char debut, char milieu, char fin)
{
	int	i;

	i = 0;
	while (i < largeur)
	{
		if (i == 0)
		{
			ft_putchar(debut);
		}
		else
		{
			if (i == largeur - 1)
			{
				ft_putchar(fin);
			}
			else
			{
				ft_putchar(milieu);
			}
		}
		i++;
	}
	ft_putchar('\n');
}

void	rush(int x, int y)
{
	int	i;

	i = 0;
	if (x <= 0 || y <= 0)
		return ;
	while (i < y)
	{
		if (i == 0)
			make_line(x, '/', '*', '\\');
		else
		{
			if (i == y - 1)
				make_line(x, '\\', '*', '/');
			else
				make_line(x, '*', ' ', '*');
		}
		i++;
	}
}
