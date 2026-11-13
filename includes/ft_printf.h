/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/12 23:10:10 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/13 01:22:40 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#define FT_LIBFT_H
#include <stdio.h>
#include <stdarg.h>
#include "libft.h"

#define TYPE_INT 'd'
#define TYPE_INT2 'i'
#define TYPE_CHAR 'c'
#define TYPE_STR 's'

int	ft_printf(char *str, ...);

void	print_arg(char type, va_list args);
//int		identify_type(char *str, int index);
int	count_args(char *str);
