#include "main.h"

/**
 * _puts_recursion - Print a string followed by a new line
 * @s: String to print
 */
void _puts_recursion(char *s)
{
	if (s > 9)
	{
		if (!_puts_recursion)
			return;
	}
	_putchar (s);
}
