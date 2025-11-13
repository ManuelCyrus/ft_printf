/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ung_fd.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkisala <mkisala@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 11:26:13 by mkisala           #+#    #+#             */
/*   Updated: 2025/11/12 14:44:09 by mkisala          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_dig_len(unsigned int n)
{
	int	i;

	i = 0;
	while (n)
	{
		i++;
		n /= 10;
	}
	return (i);
}

static char	*ft_unsigned_itoa(unsigned int n)
{
	char	*num;
	int		i;

	i = ft_dig_len(n);
	num = malloc(sizeof(char) * (i + 1));
	if (!num)
		return (NULL);
	num[i] = 0;
	while (n)
	{
		num[--i] = (n % 10) + 48;
		n /= 10;
	}
	return (num);
}

void	ft_print_ung_fd(unsigned int n, int fd, int *len)
{
	char	*num;

	if (n == 0)
	{
		ft_putchar_fd(48, fd, len);
	}
	else
	{
		num = ft_unsigned_itoa(n);
		ft_putstr_fd(num, fd, len);
		free(num);
	}
}
