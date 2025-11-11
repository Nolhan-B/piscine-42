/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjost <cjost@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 15:34:00 by cjost             #+#    #+#             */
/*   Updated: 2025/07/27 16:50:52 by cjost            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include "lib.h"

/* Open the file */
int	ft_open(void)
{
	int	fd;

	fd = open("numbers.dict", O_RDONLY);
	if (fd < 0)
	{
		print_error("Pas de dict.");
		close(fd);
		return (0);
	}
	return (fd);
}

/* Read the file */
char	*ft_read(void)
{
	int		fd;
	int		sz;
	char	*c;

	fd = ft_open();
	c = malloc(sizeof(char *) * 1024 + 1);
	if (!c)
		return (0);
	sz = read(fd, c, 1024);
	c[sz] = '\0';
	close(fd);
	return (c);
}

/* Get the entries */
char	*get_entries(void)
{
	char	*c;

	c = ft_read();
	return (c);
}
