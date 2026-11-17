/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: annaoui <annaoui@learner.42.tech>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/12 23:10:10 by annaoui          #+#    #+#              */
/*   Updated: 2026/11/17 23:52:21 by annaoui         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#define FT_LIBFT_H
#include <stdio.h>
#include <stdarg.h>
#include "libft.h"

int		ft_printf(char *str, ...);
int		print_arg(char type, va_list args);
char	*ft_convert_base(char *nbr, char *base_from, char *base_to);
int		print_number(int number);
int		print_string(char *str);
int		print_char(char c);
int		print_pointer(unsigned long addr);
int		print_hexadecimal(unsigned int up, unsigned int n);
int		print_unsigned_int(unsigned int n);
