/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/06 17:08:34 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/13 13:30:01 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_print_char_str(va_list args, char c);
int	ft_print_number(va_list args, char c);
int	ft_print_hex_pointer(va_list args, char c,
		unsigned long int nb, int first);
int	ft_check_format(va_list args, char c);

int	ft_check_format(va_list args, char c)
{
	if (c == 'c' || c == 's' || c == '%')
		return (ft_print_char_str(args, c));
	else if (c == 'd' || c == 'i' || c == 'u')
		return (ft_print_number(args, c));
	else if (c == 'x' || c == 'X' || c == 'p')
		return (ft_print_hex_pointer(args, c, 0, 1));
	return (0);
}

int	ft_print_char_str(va_list args, char c)
{
	char	*str;
	char	ch;
	int		len;

	if (c == 's')
	{
		str = va_arg(args, char *);
		if (!str)
			str = "(null)";
		len = 0;
		while (str[len])
			len++;
		if (write(1, str, len) != len)
			return (-1);
		return (len);
	}
	if (c == 'c')
		ch = (char) va_arg(args, int);
	else
		ch = '%';
	if (write(1, &ch, 1) != 1)
		return (-1);
	return (1);
}

int	ft_print_number(va_list args, char c)
{
	int				n;
	unsigned long	nb;
	int				sign;
	int				count;

	sign = 0;
	if (c == 'd' || c == 'i')
	{
		n = va_arg(args, int);
		if (n < 0)
		{
			if (write(1, "-", 1) != 1)
				return (-1);
			nb = -(long) n;
			sign = 1;
		}
		else
			nb = n;
	}
	else
		nb = va_arg(args, unsigned int);
	count = ft_print_hex_pointer(args, c, nb, 0);
	if (count < 0)
		return (-1);
	return (count + sign);
}

int	ft_print_hex_pointer(va_list args, char c,
			unsigned long int nb, int first)
{
	int		base;
	int		count;
	char	digit;

	if (first && c == 'p')
		nb = (unsigned long)va_arg(args, void *);
	if (first && c == 'p' && !nb)
		return (write(1, "(nil)", 5));
	if (first && c == 'p' && write(1, "0x", 2) != 2)
		return (-1);
	if (first && c != 'p')
		nb = va_arg(args, unsigned int);
	base = 16;
	if (c == 'd' || c == 'i' || c == 'u')
		base = 10;
	count = 0;
	if (nb >= (unsigned long)base)
		count = ft_print_hex_pointer(args, c, nb / base, 0);
	if (count < 0)
		return (-1);
	digit = nb % base + '0';
	digit += (digit > '9') * ((c == 'X') * ('A' - 'a') + 'a' - '9' - 1);
	if (write(1, &digit, 1) != 1)
		return (-1);
	return (count + 1 + (first && c == 'p') * 2);
}

int	ft_printf(const char *format, ...)
{
	int		i;
	int		count;
	int		ret;
	va_list	args;

	if (!format)
		return (-1);
	i = 0;
	count = 0;
	ret = 0;
	va_start(args, format);
	while (format[i] && !(format[i] == '%' && !format[i + 1]))
	{
		if (format[i] == '%')
			ret = ft_check_format(args, format[++i]);
		else
			ret = write(1, &format[i], 1);
		if (ret < 0)
			return (va_end(args), -1);
		count += ret;
		i++;
	}
	va_end(args);
	return (count);
}
// #include "printf.h"
// #include <stdio.h>
// #include <limits.h>
// #include <stdint.h>

// int	main(void)
// {
// 	int		standard;
// 	int		mine;
// 	int		value;
// 	char	*str;
// 	int		*ptr;

// 	value = 42;
// 	str = "";
// 	ptr = &value;
// 	printf("\n===== CARACTERES =====\n");
// 	standard = printf("printf    : [%c] [%c] [%c]\n", 'A', 'z', 0);
// 	mine = ft_printf("ft_printf : [%c] [%c] [%c]\n", 'A', 'z', 0);
// 	printf("Retours : standard=%d | ft_printf=%d\n", standard, mine);
// 	printf("\n===== CHAINES =====\n");
// 	standard = printf("printf    : [%s] [%s] [%s]\n",
// 		"42", str, (char *) NULL);
// 	mine = ft_printf("ft_printf : [%s] [%s] [%s]\n",
// 		"42", str, (char *) NULL);
// 	printf("Retours : standard=%d | ft_printf=%d\n", standard, mine);
// 	printf("\n===== POURCENTAGE =====\n");
// 	standard = printf("printf    : 100%% termine\n");
// 	mine = ft_printf("ft_printf : 100%% termine\n");
// 	printf("Retours : standard=%d | ft_printf=%d\n", standard, mine);
// 	printf("\n===== SIGNED : d et i =====\n");
// 	standard = printf("printf    : [%d] [%i] [%d] [%d] [%d]\n",
// 		0, -1, 42, INT_MIN, INT_MAX);
// 	mine = ft_printf("ft_printf : [%d] [%i] [%d] [%d] [%d]\n",
// 		0, -1, 42, INT_MIN, INT_MAX);
// 	printf("Retours : standard=%d | ft_printf=%d\n", standard, mine);
// 	printf("\n===== UNSIGNED : u =====\n");
// 	standard = printf("printf    : [%u] [%u] [%u] [%u]\n",
// 		0U, 1U, 42U, UINT_MAX);
// 	mine = ft_printf("ft_printf : [%u] [%u] [%u] [%u]\n",
// 		0U, 1U, 42U, UINT_MAX);
// 	printf("Retours : standard=%d | ft_printf=%d\n", standard, mine);
// 	printf("\n===== HEXADECIMAL MINUSCULE : x =====\n");
// 	standard = printf("printf    : [%x] [%x] [%x] [%x]\n",
// 		0U, 10U, 255U, UINT_MAX);
// 	mine = ft_printf("ft_printf : [%x] [%x] [%x] [%x]\n",
// 		0U, 10U, 255U, UINT_MAX);
// 	printf("Retours : standard=%d | ft_printf=%d\n", standard, mine);
// 	printf("\n===== HEXADECIMAL MAJUSCULE : X =====\n");
// 	standard = printf("printf    : [%X] [%X] [%X] [%X]\n",
// 		0U, 10U, 255U, UINT_MAX);
// 	mine = ft_printf("ft_printf : [%X] [%X] [%X] [%X]\n",
// 		0U, 10U, 255U, UINT_MAX);
// 	printf("Retours : standard=%d | ft_printf=%d\n", standard, mine);
// 	printf("\n===== POINTEURS =====\n");
// 	standard = printf("[%p] [%p]\n", (void *) ptr, (void *) & value);
// 	mine = ft_printf("[%p] [%p]\n", (void *) ptr, (void *) & value);
// 	printf("Retours : standard=%d | ft_printf=%d\n", standard, mine);
// 	printf("\n===== POINTEUR NULL =====\n");
// 	printf("printf    : [%p] (sur Linux, souvent affiche (nil))\n",
// 		(void *) NULL);
// 	mine = ft_printf("ft_printf : [%p]\n", (void *) NULL);
// 	printf("Retour ft_printf : %d\n", mine);
// 	printf("\n===== FORMAT MELANGE =====\n");
// 	standard = printf("printf    : c=%c s=%s d=%d i=%i u=%u x=%x X=%X %%\n",
// 		'Q', "bonjour", -42, 42, 42U, 48879U, 48879U);
// 	mine = ft_printf("ft_printf : c=%c s=%s d=%d i=%i u=%u x=%x X=%X %%\n",
// 		'Q', "bonjour", -42, 42, 42U, 48879U, 48879U);
// 	printf("Retours : standard=%d | ft_printf=%d\n", standard, mine);
// 	printf("\n===== FORMAT SANS CONVERSION =====\n");
// 	standard = printf("printf    : texte ordinaire\n");
// 	mine = ft_printf("ft_printf : texte ordinaire\n");
// 	printf("Retours : standard=%d | ft_printf=%d\n", standard, mine);
// 	printf("\n===== FORMAT NULL =====\n");
// 	mine = ft_printf(NULL);
// 	printf("ft_printf(NULL) : %d (attendu selon notre choix : -1)\n", mine);
// 	return (0);
// }