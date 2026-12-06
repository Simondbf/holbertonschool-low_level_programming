#include <stdio.h>
#include "main.h"

/**
 * _puts_recursion - Print a string followed by a new line
 * @s: String to print
 */
void _puts_recursion(char *s)
{
	int i = 0;

	if (s[i] != '\0')
	{
		_puts_recursion(s);
		i++;
	}
	_putchar (*s);
}
