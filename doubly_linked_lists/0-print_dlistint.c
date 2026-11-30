#include <stdio.h>
#include <stddef.h>
#include "lists.h"

/**
 * print_dlistint - affiche tous les elements de la liste
 * @h: pointeur vers le debut de la liste
 * Return: nombre de noeuds
 */
size_t print_dlistint(const dlistint_t *h)
{
	size_t i;

	for (i = 0; h != NULL; i++)
	{
		printf("%d\n", h->n); /*h->n contient l'entier à afficher.*/
		h = h->next;
	}
	return (i);
}
