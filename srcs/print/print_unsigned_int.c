/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_unsigned_int.c                              :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/17 23:33:02 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/17 23:57:17 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	put_unsigned_nbr(unsigned int n)
{
	if (n >= 4294967295)
	{
		ft_putstr_fd("4294967295", 1);
		return ;
	}
	else if (n <= 0)
	{
		ft_putchar_fd('0', 1);
		return ;
	}
	else if (n > 9)
	{
		put_unsigned_nbr(n / 10);
		put_unsigned_nbr(n % 10);
	}
	else if (n >= 0 && n <= 9)
		ft_putchar_fd(n + '0', 1);
}

int	print_unsigned_int(unsigned int n)
{
	int				count;
	unsigned int	num;

	count = 1;
	num = n;
	while (num / 10)
	{
		num /= 10;
		count++;
	}
	put_unsigned_nbr(n);
	return (count);
}
