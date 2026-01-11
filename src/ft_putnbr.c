/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acherifi <acherifi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 22:29:58 by acherifi          #+#    #+#             */
/*   Updated: 2025/10/29 13:59:19 by acherifi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/ft_printf.h"

static void	ft_putnbr_rec(long nb, int *len)
{
	char	c;

	if (nb >= 10)
		ft_putnbr_rec(nb / 10, len);
	c = (nb % 10) + '0';
	write(1, &c, 1);
	(*len)++;
}

int	ft_putnbr(int n)
{
	long	nb;
	int		len;

	nb = n;
	len = 0;
	if (nb < 0)
	{
		nb = -nb;
		write(1, "-", 1);
		len++;
	}
	ft_putnbr_rec(nb, &len);
	return (len);
}
