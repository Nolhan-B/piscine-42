/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_new.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjost <cjost@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 15:34:00 by cjost             #+#    #+#             */
/*   Updated: 2025/07/27 16:50:47 by cjost            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include "lib.h"

/* Open the new file */
int	ft_open_new_dict(char *dict)
{
	int	fd;

	fd = open(dict, O_RDONLY);
	if (fd < 0)
	{
		print_error("Pas de dict.");
		close(fd);
		return (0);
	}
	return (fd);
}

/* Read the file new dict */
char	*ft_read_dict(char *dict)
{
	int		fd;
	int		sz;
	char	*c;

	fd = ft_open_new_dict(dict);
	c = malloc(sizeof(char *) * 1024 + 1);
	if (!c)
		return (0);
	sz = read(fd, c, 1024);
	c[sz] = '\0';
	close(fd);
	return (c);
}

/* Get the entries new dict */
char	*get_entries_new_dict(char *dict)
{
	char	*c;

	c = ft_read_dict(dict);
	return (c);
}
