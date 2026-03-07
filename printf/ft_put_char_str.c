/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_char_str.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muaktas <muaktas@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 13:40:51 by muaktas           #+#    #+#             */
/*   Updated: 2026/03/07 18:02:47 by muaktas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"


static int ft_put_char(va_list *args)
{
	int count;
	int c;

	count = 0;
	c = va_arg(*args, int);
	count += write(1, &c, 1);
	return (count);
}

static int ft_put_str(va_list *args)
{
	int count;
	char *str;

	str = va_arg(*args, char *);
	count = 0;
	while (str[count])
	{
		write(1, &str[count], 1);
		count++;
	}
	return (count);
}

int ft_put_char_str(char type, va_list *args)
{	
	int count;

	count = 0;
	if (type == 'c')
		count += ft_put_char(args);
	else
		count += ft_put_str(args);
	return (count);
}
