/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/12 23:10:10 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/13 00:09:17 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#define FT_LIBFT_H
#include <stdio.h>
#include <stdarg.h>
#include "libft.h"

#define TYPE_INT 0
#define TYPE_CHAR 1
#define TYPE_STR 2

int	ft_printf(char *str, ...);
//void	print_arg(int type, void *arg);
//int		identify_type(char *str, int index);
int	count_args(char *str);
