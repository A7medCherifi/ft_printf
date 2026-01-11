/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acherifi <acherifi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 17:24:47 by acherifi          #+#    #+#             */
/*   Updated: 2025/10/29 13:59:21 by acherifi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/ft_printf.h"

static void	putptr_rec(unsigned long nb, int *len)
{
	unsigned int	i;
	char			*hex;

	hex = "0123456789abcdef";
	if (nb >= 16)
	{
		putptr_rec(nb / 16, len);
	}
	(*len)++;
	i = (nb % 16);
	write(1, &hex[i], 1);
}

int	ft_putptr(void *ptr)
{
	int	len;

	len = 2;
	if (ptr == 0)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	else
	{
		write(1, "0x", 2);
		putptr_rec((unsigned long)ptr, &len);
	}
	return (len);
}
