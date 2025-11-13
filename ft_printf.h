/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkisala <mkisala@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 11:25:46 by mkisala           #+#    #+#             */
/*   Updated: 2025/11/12 14:48:14 by mkisala          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <string.h>
# include <stdarg.h>
# include <stdint.h>
# include <unistd.h>
# include <stdlib.h>
# include <stdbool.h>
# include <stddef.h>

int			ft_strlen(const char *str);
void		ft_putchar_fd(char c, int fd, int *len);
void		ft_putnbr_fd(int n, int fd, int *len);
void		ft_putstr_fd(char *s, int fd, int *len);
int			ft_printf(const char *s, ...);
void		ft_putptr_fd(unsigned long long ptr, int fd, int *len);
void		ft_print_ung_fd(unsigned int n, int fd, int *len);
void		ft_puthexa_fd(unsigned int hex, int fd, int *len, bool cap);
void		ft_toupper(char *s);

#endif
