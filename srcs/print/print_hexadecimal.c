/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_hexadecimal.c                               :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/17 19:58:53 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/17 23:17:14 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	count_size(unsigned int n)
{
	int	size;

	size = 1;
	while (n / 16)
	{
		n /= 16;
		size++;
	}
	return (size);
}

static char	*convert_hexa(unsigned int up, unsigned int n)
{
	int		i;
	int		size;
	char	*hexa_num;
	char	*hexa_base;

	hexa_base = "0123456789abcdef";
	size = count_size(n);
	hexa_num = malloc(sizeof(char) * (size + 1));
	if (!hexa_num)
		return (NULL);
	hexa_num[size] = '\0';
	i = size - 1;
	while (i >= 0)
	{
		hexa_num[i] = hexa_base[(n % 16)];
		if (up)
			hexa_num[i] = ft_toupper(hexa_num[i]);
		n /= 16;
		i--;
	}
	return (hexa_num);
}

int	print_hexadecimal(unsigned int up, unsigned int n)
{
	int		count;
	char	*hexa_n;

	count = 0;
	hexa_n = convert_hexa(up, n);
	if (!hexa_n)
		return (0);
	ft_putstr_fd(hexa_n, 1);
	count += ft_strlen(hexa_n);
	free(hexa_n);
	return (count);
}
