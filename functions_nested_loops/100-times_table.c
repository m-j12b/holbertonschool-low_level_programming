#include "main.h"

/**
 * print_times_table - prints the n times table, starting with 0
 * @n: the size of the table
 *
 * Return: void
 */
void print_times_table(int n)
{
	int row, col, p;

	if (n < 0 || n > 15)
		return;

	for (row = 0; row <= n; row++)
	{
		_putchar('0');
		for (col = 1; col <= n; col++)
		{
			p = row * col;
			_putchar(',');
			_putchar(' ');
			if (p < 100)
				_putchar(' ');
			else
				_putchar(p / 100 + '0');
			if (p < 10)
				_putchar(' ');
			else
				_putchar(p / 10 % 10 + '0');
			_putchar(p % 10 + '0');
		}
		_putchar('\n');
	}
}
