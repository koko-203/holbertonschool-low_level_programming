#include <stdio.h>

/**
 * main - prints the largest prime factor of 612852475143
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	long int n = 612852475143;
	long int factor = 2;

	while (factor * factor <= n)
	{
		if (n % factor == 0)
			n = n / factor;
		else
			factor++;
	}
	printf("%ld\n", n);
	return (0);
}
