#include "main.h"

/**
 * factorial - Return the factorial of a number
 * @n: Number to calculate the factorial of
 *
 * Return: Factorial of n, or -1 on error
 */
int factorial(int n)
{
	int recu = 0;

	if (n < 0)
		return (-1);
	else if (n == 0)
		return (1);
	else
	{
		recu = n * factorial(n - 1);
	}


	return (recu);
}
