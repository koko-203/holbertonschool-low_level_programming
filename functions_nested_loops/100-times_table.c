#include "main.h"

/**
 * print_times_table - prints the n times table, starting with 0
 * @n: the table to print, from 0 to 15
 */
void print_times_table(int n)
{
	int row, col, result;

	if (n < 0 || n > 15)
		return;
	for (row = 0; row <= n; row++)
	{
		_putchar('0');
		for (col = 1; col <= n; col++)
		{
			result = row * col;
			_putchar(',');
			_putchar(' ');
			if (result < 100)
				_putchar(' ');
			else
				_putchar(result / 100 + '0');
			if (result < 10)
				_putchar(' ');
			else
				_putchar(result / 10 % 10 + '0');
			_putchar(result % 10 + '0');
		}
		_putchar('\n');
	}
}
