/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muaktas <muaktas@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 18:08:01 by muaktas           #+#    #+#             */
/*   Updated: 2026/03/07 18:43:10 by muaktas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_put_nbr(long value)
{
	int count;
	char number;

	count = 0;
	if (value < 0)
	{
		count += write(1, "-", 1);
		value = -value;
		printf("value = %ld", value);
	}
	else if(value >= 10)
	{
		printf("9 dan büyük girdi");
		ft_put_nbr(value / 10);
	}
	else
	{	
		value = value % 10;
		number = value + '0';
		count += write(1, &number, 1);
	}
	return (count);
}

int ft_print_numbers(char type, va_list *args)
{
	int count;

	count = 0;
	if (type == 'd' || type == 'i')
	{
		count += ft_put_nbr(va_arg(*args, int));
	}
	// else if (type == 'u')
	// {
	// 	count += ft_put_unsigned_nbr(va_arg(*args, unsigned int));
	// }
	return (count);
}

