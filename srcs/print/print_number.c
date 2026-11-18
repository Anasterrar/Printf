/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_number.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/17 02:45:05 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/18 00:46:08 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_number(int number)
{
	int	count;
	int	sign;

	sign = 0;
	if (number < 0)
		sign = 1;
	ft_putnbr_fd(number, 1);
	count = 1;
	while (number / 10)
	{
		number /= 10;
		count++;
	}
	return (count + sign);
}
