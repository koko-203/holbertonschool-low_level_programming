#include <stdio.h>

/**
 * main - prints the first 98 Fibonacci numbers, starting with 1 and 2
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	int i;
	unsigned long int a_high = 0, a_low = 1, b_high = 0, b_low = 2;
	unsigned long int high, low, base = 1000000000000000000;

	for (i = 1; i <= 98; i++)
	{
		if (a_high > 0)
			printf("%lu%018lu", a_high, a_low);
		else
			printf("%lu", a_low);
		if (i < 98)
			printf(", ");
		low = a_low + b_low;
		high = a_high + b_high + low / base;
		low = low % base;
		a_high = b_high;
		a_low = b_low;
		b_high = high;
		b_low = low;
	}
	printf("\n");
	return (0);
}
