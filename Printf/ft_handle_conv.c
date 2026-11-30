/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hr_conv.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mwateau <mwateau@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 15:02:20 by mwateau           #+#    #+#             */
/*   Updated: 2026/11/06 17:03:28 by mwateau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_handle_conv(char type, va_list *args)
{
	int	res;

	res = 0;
	if (type == 'c')
		res = ft_putchar(va_arg(*args, int));
	else if (type == 's')
		res = ft_putstr(va_arg(*args, char *));
	else if (type == 'p')
		res = ft_putptr(va_arg(*args, void *));
	else if (type == 'd')
		res = ft_putnbr(va_arg(*args, int));
	else if (type == 'i')
		res = ft_putnbr(va_arg(*args, int));
	else if (type == 'u')
		res = ft_putunbr(va_arg(*args, unsigned int));
	else if (type == 'x')
		res = ft_putlohex(va_arg(*args, unsigned int));
	else if (type == 'X')
		res = ft_putuphex(va_arg(*args, unsigned int));
	else if (type == '%')
		return (write(1, "%", 1));
	return (res);
}
