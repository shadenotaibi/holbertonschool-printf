#include "main.h"

/**
 * print_base - Prints an unsigned number in a given base
 * @num: The number to print
 * @base: The base to use
 * @symbols: The digits of the base
 *
 * Return: Number of characters printed
 */
int print_base(unsigned int num, unsigned int base, char *symbols)
{
	char digits[32];
	int i = 0, count = 0;

	if (num == 0)
		return (write(1, "0", 1));

	while (num > 0)
	{
		digits[i++] = symbols[num % base];
		num /= base;
	}

	while (i > 0)
	{
		i--;
		count += write(1, &digits[i], 1);
	}

	return (count);
}

/**
 * print_unsigned - Prints an unsigned integer
 * @args: Variadic argument list containing the number
 *
 * Return: Number of characters printed
 */
int print_unsigned(va_list args)
{
	return (print_base(va_arg(args, unsigned int), 10, "0123456789"));
}

/**
 * print_octal - Prints a number in octal
 * @args: Variadic argument list containing the number
 *
 * Return: Number of characters printed
 */
int print_octal(va_list args)
{
	return (print_base(va_arg(args, unsigned int), 8, "01234567"));
}

/**
 * print_hex - Prints a number in lowercase hexadecimal
 * @args: Variadic argument list containing the number
 *
 * Return: Number of characters printed
 */
int print_hex(va_list args)
{
	return (print_base(va_arg(args, unsigned int), 16, "0123456789abcdef"));
}

/**
 * print_hex_upper - Prints a number in uppercase hexadecimal
 * @args: Variadic argument list containing the number
 *
 * Return: Number of characters printed
 */
int print_hex_upper(va_list args)
{
	return (print_base(va_arg(args, unsigned int), 16, "0123456789ABCDEF"));
}
