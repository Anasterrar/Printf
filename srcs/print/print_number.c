/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_number.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/17 02:45:05 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/17 02:52:52 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_number(int number)
{
	int	count;

	ft_putnbr_fd(number, 1);
	count = 1;
	while (number / 10 > 0)
	{
		number /= 10;
		count++;
	}
	return (count);
}
