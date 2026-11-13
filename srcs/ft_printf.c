/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/12 23:12:13 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/13 01:21:10 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(char *str, ...)
{
	va_list	args;

	va_start(args, str);
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == '%')
		{
			print_arg(str[i + 1], args);
			i++;
		}
		else
			ft_putchar_fd(str[i], 1);
		i++;
	}
	return (1);
}
