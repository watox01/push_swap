/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mwateau <mwateau@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 14:25:43 by mwateau           #+#    #+#             */
/*   Updated: 2026/11/20 13:11:37 by mwateau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;
	size_t	i;

	va_start(args, format);
	count = 0;
	i = 0;
	while (format[i])
	{
		if (format[i] != '%')
		{
			count += ft_putchar(format[i]);
		}
		else
		{
			if (format[i + 1] == '\0')
				break ;
			count += ft_handle_conv(format[i + 1], &args);
			i++;
		}
		i++;
	}
	va_end(args);
	return (count);
}
