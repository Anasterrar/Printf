/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_arg.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/12 23:36:27 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/12 23:41:15 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	print_arg(int type, void *arg)
{
	if (type == TYPE_INT)
		ft_putnbr_fd(*(int *) arg, 1);
	if (type == TYPE_CHAR)
		ft_putchar_fd(*(char *) arg, 1);
	if (type == TYPE_STR)
		ft_putstr_fd((char *) arg, 1);
}
