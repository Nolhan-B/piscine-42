/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbilyj <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/19 11:19:57 by nbilyj            #+#    #+#             */
/*   Updated: 2025/07/19 12:57:38 by nbilyj           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	fill_matrice(char matrice[4][4], char *e)
{
	int	i;
	int	y;
	int	e_n;

	if (*e)
		printf("youpi\n \n");
	i = 0;
	y = 0;
	e_n= 0;
	while (y <= 3)
	{
		while (i <= 3)
		{
			matrice[y][i] = e[e_n] - '0';
			i++;
			e_n++;
		}
		i = 0;
		y++;
	}
	printf("%i %i %i %i \n", matrice[0][0], matrice[0][1], matrice[0][2], matrice[0][3]);
	printf("%i %i %i %i \n", matrice[1][0], matrice[1][1], matrice[1][2], matrice[1][3]);
	printf("%i %i %i %i \n", matrice[2][0], matrice[2][1], matrice[2][2], matrice[2][3]);
	printf("%i %i %i %i \n", matrice[3][0], matrice[3][1], matrice[3][2], matrice[3][3]);
}

//void	get_line()

int main(int argc, char **argv)
{
	char	matrice[4][4];

	if (argc > 1 || argv[0])
		printf("youpi\n \n");
	printf(" chiffre pour ligne = %c \n", argv[2][17]);
	//get_line(argv[17]);
    fill_matrice(matrice, "1234567890123456");
	return (0);
}
