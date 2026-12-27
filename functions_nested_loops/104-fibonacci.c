#include <stdio.h>

#define BASE 10000000000UL

/**
 * main - prints the first 98 Fibonacci numbers,
 * starting with 1 and 2
 *
 * Return: Always 0.
 */
int main(void)
{
	int i;
	unsigned long ah = 0, al = 1, bh = 0, bl = 2, nh, nl;

	for (i = 0; i < 98; i++)
	{
		if (ah > 0)
			printf("%lu%010lu", ah, al);
		else
			printf("%lu", al);
		if (i < 97)
			printf(", ");
		nl = al + bl;
		nh = ah + bh + nl / BASE;
		nl %= BASE;
		ah = bh;
		al = bl;
		bh = nh;
		bl = nl;
	}
	printf("\n");
	return (0);
}
