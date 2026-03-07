/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muaktas <muaktas@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 12:47:24 by muaktas           #+#    #+#             */
/*   Updated: 2026/03/07 14:20:27 by muaktas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *s, ...)
{
	va_list	args;
	int	counter;
	va_start(args, s);
	int i;

	counter = 0;
	i = 0;
	while (s[i])
	{
		
		if (s[i] == '%')
		{	
			counter += handle_specifier(s[i + 1], &args);
			i++;
		}
		else
		{
			write(1, &s[i], 1);
			counter++;
		}
		i++;
	}
	return (counter);
}