/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthexa_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkisala <mkisala@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 11:26:49 by mkisala           #+#    #+#             */
/*   Updated: 2025/11/12 14:59:21 by mkisala          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static unsigned int	ft_hexalen(unsigned int hex)
{
	unsigned int	i;

	i = 0;
	while (hex)
	{
		i++;
		hex /= 16;
	}
	return (i);
}

static uint8_t	ft_free_all(char *num)
{
	if (!num)
	{
		free(num);
		return (0);
	}
	return (1);
}

static char	ft_setnum(unsigned int calc)
{
	const char	*set = "0123456789abcdef";

	return (set[calc]);
}

static char	*ft_ol(unsigned int hex)
{
	char	*num;

	num = malloc(sizeof(char) * 2);
	if (!ft_free_all(num))
		return (0);
	num[1] = 0;
	num[0] = ft_setnum(hex);
	return (num);
}

void	ft_puthexa_fd(unsigned int hex, int fd, int *len, bool cap)
{
	char			*num;
	unsigned int	size;

	size = ft_hexalen(hex);
	if (size < 2)
		num = ft_ol(hex);
	else
	{
		num = malloc(sizeof(char) * (size + 1));
		if (!ft_free_all(num))
			return ;
		num[size] = 0;
		while (size--)
		{
			num[size] = ft_setnum(hex % 16);
			hex /= 16;
		}
	}
	if (cap)
		ft_toupper(num);
	ft_putstr_fd(num, fd, len);
	free(num);
}
