/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbilyj <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 13:33:37 by nbilyj            #+#    #+#             */
/*   Updated: 2025/07/11 12:50:43 by nbilyj           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	revindex;
	int	temp;

	i = 0;
	revindex = size - 1;
	while (i < revindex)
	{
		temp = tab[i];
		tab[i] = tab[revindex];
		tab[revindex] = temp;
		i++;
		revindex--;
	}
}
