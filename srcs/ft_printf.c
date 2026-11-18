/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/12 23:12:13 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/18 01:40:57 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_number(int number);
int	print_string(char *str);
int	print_char(char c);
int	print_pointer(unsigned long addr);
int	print_hexadecimal(unsigned int up, unsigned int n);
int	print_unsigned_int(unsigned int n);

static int	print_arg(char type, va_list args)
{
	if (type == '%')
		return (print_char('%'));
	else if (type == 'd' || type == 'i')
		return (print_number(va_arg(args, int)));
	else if (type == 'c')
		return (print_char(va_arg(args, int)));
	else if (type == 's')
		return (print_string(va_arg(args, char *)));
	else if (type == 'p')
		return (print_pointer((va_arg(args, unsigned long))));
	else if (type == 'x')
		return (print_hexadecimal(0, va_arg(args, unsigned int)));
	else if (type == 'X')
		return (print_hexadecimal(1, va_arg(args, unsigned int)));
	else if (type == 'u')
		return (print_unsigned_int(va_arg(args, unsigned int)));
	else
		return (0);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		count;

	va_start(args, str);
	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] == '%')
		{
			count += print_arg(str[i + 1], args);
			i++;
		}
		else
			count += print_char(str[i]);
		i++;
	}
	return (count);
}
