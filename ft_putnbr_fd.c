/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkisala <mkisala@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 11:26:56 by mkisala           #+#    #+#             */
/*   Updated: 2025/11/12 14:51:04 by mkisala          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

#include "ft_printf.h"

void	ft_putnbr_fd(int n, int fd, int *len)
{
	if (n == -2147483648)
		ft_putstr_fd("-2147483648", fd, len);
	else
	{
		if (n < 0)
		{
			ft_putchar_fd('-', fd, len);
			n = -n;
		}
		if (n > 9)
			ft_putnbr_fd(n / 10, fd, len);
		ft_putchar_fd(n % 10 + '0', fd, len);
	}
}
