#include <stdio.h>

/**
 * main - prints the first 50 Fibonacci numbers, starting with 1 and 2
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	int i;
	long int a = 1, b = 2, next;

	for (i = 0; i < 49; i++)
	{
		printf("%ld, ", a);
		next = a + b;
		a = b;
		b = next;
	}
	printf("%ld\n", a);
	return (0);
}
