/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acherifi <acherifi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 20:08:37 by acherifi          #+#    #+#             */
/*   Updated: 2025/10/29 13:59:09 by acherifi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/ft_printf.h"

static void	ft_putunbr_rec(unsigned int nb, int *len)
{
	char	c;

	if (nb >= 10)
		ft_putunbr_rec(nb / 10, len);
	c = (nb % 10) + '0';
	write(1, &c, 1);
	(*len)++;
}

int	ft_putunbr(unsigned int nb)
{
	int		len;

	len = 0;
	ft_putunbr_rec(nb, &len);
	return (len);
}
