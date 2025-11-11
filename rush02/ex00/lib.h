/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lib.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjost <cjost@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/26 10:17:08 by cjost             #+#    #+#             */
/*   Updated: 2025/07/27 17:42:03 by cjost            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIB_H
# define LIB_H

void	ft_putchar(char c);
int		ft_strlen(char *s);
void	ft_putstr(char *s);
void	print_error(char *msg);
void	print_number(char *entries, char *s);
int		ft_check(char *c);
char	*clean_str(char *s);
char	*ft_strdup(char *src);
char	*ft_strstr(char *str, char *to_find);
void	print_nbr_as_literal(char *number);
char	*get_entries(void);
char	*get_entries_new_dict(char *dict);
int		find_key(char *entries, char *input);
int		dict_size(int fd);
int		ft_str_int(char *str);
char	*string_creator(int dig_left);
char	*teen_creator(char c);
char	*create_temp(char s);
char	*create_eleven(char s, char t);
int		find_key(char *entries, char *input);

#endif