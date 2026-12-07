#include "main.h"

/**
 * _strlen_recursion - Return the length of a string
 * @s: String to measure
 *
 * Return: Length of the string
 */
int _strlen_recursion(char *s)
{
	int count = 0;

	if (*s != '\0')
	{
		count = _strlen_recursion(s + 1);
		count += 1;
	}

	return (count);
}
