/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acherifi <acherifi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 17:42:00 by acherifi          #+#    #+#             */
/*   Updated: 2025/10/29 13:59:17 by acherifi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/ft_printf.h"

static void	ft_puthex_lower(unsigned int nb, int *len)
{
	unsigned int	i;
	char			*hex;

	hex = "0123456789abcdef";
	if (nb >= 16)
	{
		ft_puthex_lower(nb / 16, len);
	}
	(*len)++;
	i = (nb % 16);
	write(1, &hex[i], 1);
}

static void	ft_puthex_upper(unsigned int nb, int *len)
{
	unsigned int	i;
	char			*hex;

	hex = "0123456789ABCDEF";
	if (nb >= 16)
	{
		ft_puthex_upper(nb / 16, len);
	}
	(*len)++;
	i = (nb % 16);
	write(1, &hex[i], 1);
}

int	ft_puthex(unsigned int num, char type)
{
	int	len;

	len = 0;
	if (num == 0)
	{
		write(1, "0", 1);
		return (1);
	}
	if (type == 'x')
		ft_puthex_lower(num, &len);
	else if (type == 'X')
		ft_puthex_upper(num, &len);
	return (len);
}
