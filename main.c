/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/12 23:09:58 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/17 23:57:31 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	main(void)
{
	//https : //koor.fr/C/cstdio/fprintf.wp
	int				n = 0;
	unsigned int	u = (unsigned int) n;
	int				size;

	size = printf("%u", (unsigned int) n);
	printf("Size: %d\n", size);
	size = ft_printf("%u", (unsigned int) n);
	printf("Size: %d\n", size);
	return (0);
}
