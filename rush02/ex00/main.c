/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjost <cjost@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 10:16:22 by cjost             #+#    #+#             */
/*   Updated: 2025/07/27 22:09:52 by lortmann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lib.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

/* First check on entry */
int	first_check(char *entries, char *str)
{
	int	check;

	check = find_key(entries, str);
	if (!check)
		return (0);
	return (1);
}

/* Handle one arg */
void	ft_arg(char *argv)
{
	char	*entries;

	entries = get_entries();
	if (first_check(entries, argv))
		free(entries);
	else
	{
		print_number(entries, argv);
		free(entries);
	}
}

/* Handle 2 arg */
void	ft_args(char *argv[])
{
	char	*entries;

	entries = get_entries_new_dict(argv[1]);
	if (first_check(entries, argv[2]))
		free(entries);
	else
	{
		print_number(entries, argv[2]);
		free(entries);
	}
}

/* Main function */
int	main(int argc, char *argv[])
{
	if (argc <= 1)
	{
		print_error("Error\n");
		return (0);
	}
	if (argc == 3)
	{
		if (!ft_str_int(argv[2]))
		{
			print_error("Error\n");
		}
		else
			ft_args(argv);
	}
	else
	{
		if (!ft_str_int(argv[1]))
		{
			print_error("Error\n");
		}
		else
			ft_arg(argv[1]);
	}
	write(1, "\n", 1);
	return (0);
}
