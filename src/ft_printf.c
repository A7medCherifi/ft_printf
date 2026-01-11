/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: acherifi <acherifi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/31 16:32:58 by acherifi          #+#    #+#             */
/*   Updated: 2025/11/01 08:50:28 by acherifi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/ft_printf.h"

static int	my_strchr(const char format, char *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == format)
			return (1);
		i++;
	}
	return (0);
}

static int	space_chek(const char *f)
{
	int	i;

	i = 0;
	while (f[i])
	{
		if (f[i] == 32)
			i++;
		else
			return (1);
	}
	return (0);
}

static int	rest_of_check(const char format, va_list args)
{
	if (format == 'c')
		return (ft_putchar(va_arg(args, int)));
	else if (format == 's')
		return (ft_putstr(va_arg(args, char *)));
	else if (format == 'x')
		return (ft_puthex(va_arg(args, unsigned int), 'x'));
	else if (format == 'X')
		return (ft_puthex(va_arg(args, unsigned int), 'X'));
	else if (format == 'u')
		return (ft_putunbr(va_arg(args, unsigned int)));
	else if (format == '%')
		return (ft_putchar('%'));
	else
		return (ft_putchar('%'));
	return (0);
}

static int	checker_converts(const char *format, va_list args, size_t *num)
{
	size_t	i;
	int		space;

	i = 0;
	space = 0;
	while (format[i] == 32)
	{
		space = 1;
		i++;
	}
	*num += i;
	if (format[i] == 'd' || format[i] == 'i')
	{
		if (space)
			return (ft_putchar(' ') + ft_putnbr(va_arg(args, int)));
		return (ft_putnbr(va_arg(args, int)));
	}
	else if (format[i] == 'p')
	{
		if (space)
			return (ft_putchar(' ') + ft_putptr(va_arg(args, void *)));
		return (ft_putptr(va_arg(args, void *)));
	}
	return (rest_of_check(format[i], args));
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	t_print	p;

	p.set = "cspdiuxX%";
	p.i = 0;
	p.len = 0;
	if (!format)
		return (-1);
	va_start(args, format);
	while (format[p.i])
	{
		if (format[p.i] == '%')
		{
			p.i++;
			if ((!my_strchr(format[p.i], p.set) && !space_chek(&format[p.i]))
				|| (!my_strchr(format[p.i], p.set) && format[p.i + 1] == '\0'))
				return (-1);
			p.len += checker_converts(&format[p.i], args, &p.i);
		}
		else
			p.len += ft_putchar(format[p.i]);
		p.i++;
	}
	va_end(args);
	return (p.len);
}
