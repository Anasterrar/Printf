/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_arg.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/12 23:36:27 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/13 01:25:41 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	print_arg(char type, va_list args)
{
	if (type == TYPE_INT || type == TYPE_INT2)
		ft_putnbr_fd(va_arg(args, int), 1);
	else if (type == TYPE_CHAR)
		ft_putchar_fd(va_arg(args, int), 1);
	else if (type == TYPE_STR)
		ft_putstr_fd(va_arg(args, char *), 1);
}
