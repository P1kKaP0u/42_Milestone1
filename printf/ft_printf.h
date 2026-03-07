/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muaktas <muaktas@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/07 12:48:47 by muaktas           #+#    #+#             */
/*   Updated: 2026/03/07 18:12:33 by muaktas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINTF_H
# define PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdio.h>

int ft_printf(const char *, ...);
int handle_specifier(char type, va_list *args);
int ft_put_char_str(char type, va_list *args);
int ft_print_numbers(char type, va_list *args);

#endif