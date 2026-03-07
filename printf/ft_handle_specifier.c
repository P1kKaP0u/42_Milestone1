/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_specifier.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muaktas <muaktas@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 13:35:13 by muaktas           #+#    #+#             */
/*   Updated: 2026/03/07 18:34:55 by muaktas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int handle_specifier(char type, va_list *args)
{
	int	count;

	count = 0;
	if (type == 'c' || type == 's')
	{	
		count += ft_put_char_str(type, args);
	}
	else if(type == 'd' || type == 'i' || type == 'u')
	{
		count += ft_print_numbers(type, args);
	}
	return (count);
}