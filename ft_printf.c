/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkisala <mkisala@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 11:26:21 by mkisala           #+#    #+#             */
/*   Updated: 2025/11/12 19:07:03 by mkisala          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_call_arg_ments(va_list args, char c, int *print_l)
{
	char	casing[2];

	casing[0] = 37;
	casing[1] = c;
	if (c == 99)
		ft_putchar_fd(va_arg(args, int), 1, print_l);
	else if (c == 115)
		ft_putstr_fd(va_arg(args, char *), 1, print_l);
	else if (c == 112)
		ft_putptr_fd(va_arg(args, unsigned long long), 1, print_l);
	else if (c == 100 || c == 105)
		ft_putnbr_fd(va_arg(args, int), 1, print_l);
	else if (c == 117)
		ft_print_ung_fd(va_arg(args, unsigned int), 1, print_l);
	else if (c == 37)
		ft_putchar_fd(37, 1, print_l);
	else if (c == 120)
		ft_puthexa_fd(va_arg(args, unsigned int), 1, print_l, false);
	else if (c == 88)
		ft_puthexa_fd(va_arg(args, unsigned int), 1, print_l, true);
	else
		ft_putstr_fd(casing, 1, print_l);
}

int	ft_printf(const char *s, ...)
{
	int		*print_l;
	va_list	args;
	int		print_c;

	if (!s)
		return (-1);
	print_c = 0;
	print_l = &print_c;
	va_start(args, s);
	while (*s)
	{
		if (*s == 37)
		{
			s++;
			ft_call_arg_ments(args, *s, print_l);
		}
		else
			ft_putchar_fd(*s, 1, print_l);
		s++;
	}
	va_end(args);
	return (print_c);
}
