#include "main.h"

/**
 * times_table - prints the 9 times table, starting with 0
 *
 * Return: void
 */
void times_table(void)
{
	int row, col, p;

	for (row = 0; row < 10; row++)
	{
		_putchar('0');
		for (col = 1; col < 10; col++)
		{
			p = row * col;
			_putchar(',');
			_putchar(' ');
			if (p < 10)
				_putchar(' ');
			else
				_putchar(p / 10 + '0');
			_putchar(p % 10 + '0');
		}
		_putchar('\n');
	}
}
