/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/12 23:09:58 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/18 00:50:02 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <limits.h>

int	main(void)
{
	int	size;

	printf("========== PRINTF ==========\n");
	size = printf("|%u|\n", 0);
	printf("Size: %d\n", size);
	size = printf("|%x|\n", 0);
	printf("Size: %d\n", size);
	size = printf("|%X|\n", 0);
	printf("Size: %d\n", size);
	size = printf("|%u|\n", UINT_MAX);
	printf("Size: %d\n", size);
	size = printf("|%x|\n", UINT_MAX);
	printf("Size: %d\n", size);
	size = printf("|%X|\n", UINT_MAX);
	printf("Size: %d\n", size);
	size = printf("|%p|\n", NULL);
	printf("Size: %d\n", size);
	size = printf("|%s|\n", NULL);
	printf("Size: %d\n", size);
	printf("\n======== FT_PRINTF ========\n");
	size = ft_printf("|%u|\n", 0);
	printf("Size: %d\n", size);
	size = ft_printf("|%x|\n", 0);
	printf("Size: %d\n", size);
	size = ft_printf("|%X|\n", 0);
	printf("Size: %d\n", size);
	size = ft_printf("|%u|\n", UINT_MAX);
	printf("Size: %d\n", size);
	size = ft_printf("|%x|\n", UINT_MAX);
	printf("Size: %d\n", size);
	size = ft_printf("|%X|\n", UINT_MAX);
	printf("Size: %d\n", size);
	size = ft_printf("|%p|\n", NULL);
	printf("Size: %d\n", size);
	size = ft_printf("|%s|\n", NULL);
	printf("Size: %d\n", size);
	return (0);
}
