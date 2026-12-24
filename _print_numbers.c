#include "main.h"

/**
 * print_number - Prints a signed decimal integer to stdout
 * @args: Variadic argument list containing the integer
 *
 * Return: Number of characters printed
 */
int print_number(va_list args)
{
	int n = va_arg(args, int);
	unsigned int num;
	char digits[12];
	int i = 0, count = 0;

	if (n < 0)
	{
		count += write(1, "-", 1);
		num = (unsigned int)(-(n + 1)) + 1;
	}
	else
	{
		num = (unsigned int)n;
	}

	if (num == 0)
	{
		count += write(1, "0", 1);
		return (count);
	}

	while (num > 0)
	{
		digits[i++] = (char)((num % 10) + '0');
		num /= 10;
	}

	while (i > 0)
	{
		i--;
		count += write(1, &digits[i], 1);
	}

	return (count);
}

/**
 * print_binary - Prints an unsigned integer in binary
 * @args: Variadic argument list containing the number
 *
 * Return: Number of characters printed
 */
int print_binary(va_list args)
{
	unsigned int num = va_arg(args, unsigned int);
	char digits[32];
	int i = 0, count = 0;

	if (num == 0)
		return (write(1, "0", 1));

	while (num > 0)
	{
		digits[i++] = (char)((num % 2) + '0');
		num /= 2;
	}

	while (i > 0)
	{
		i--;
		count += write(1, &digits[i], 1);
	}

	return (count);
}
