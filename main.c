/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/12 23:09:58 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/13 02:30:43 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	main(void)
{
	//https : //koor.fr/C/cstdio/fprintf.wp
	ft_printf("Bonjour je m'appelle: %s\nMes initiales sont: %c.%c\nJ'ai %d ans\n", "", 'A', 'N', -25);
	printf("Bonjour je m'appelle: %-10s\nMes initiales sont: %c.%c\nJ'ai %+d ans\n", " ", 'A', 'N', -25);
	return (0);
}
