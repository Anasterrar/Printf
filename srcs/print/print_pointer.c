/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   print_pointer.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/17 04:15:57 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/18 00:28:48 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	error(void)
{
	ft_putstr_fd("(nil)", 1);
	return (5);
}

static char	*format(char *hexa_adress)
{
	int		i;
	int		y;
	char	*hexa_format;

	i = 0;
	while (hexa_adress[i] == '0')
		i++;
	y = 0;
	while (hexa_adress[y + i])
		y++;
	hexa_format = malloc(sizeof(char) * (y + 3));
	if (!hexa_format)
		return (NULL);
	hexa_format[y + 2] = '\0';
	hexa_format[0] = '0';
	hexa_format[1] = 'x';
	y = 2;
	while (hexa_adress[i])
	{
		hexa_format[y] = hexa_adress[i];
		i++;
		y++;
	}
	return (hexa_format);
}

int	print_pointer(unsigned long addr)
{
	int		i;
	char	*hexa;
	char	hexa_addr[17];
	int		size;

	if (!addr)
		return (error());
	i = 15;
	hexa = "0123456789abcdef";
	hexa_addr[16] = '\0';
	while (i >= 0)
	{
		hexa_addr[i] = hexa[addr % 16];
		addr /= 16;
		i--;
	}
	hexa = format(hexa_addr);
	if (!hexa)
		return (error());
	ft_putstr_fd(hexa, 1);
	size = ft_strlen(hexa);
	free(hexa);
	return (size);
}
