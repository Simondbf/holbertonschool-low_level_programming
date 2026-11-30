#include <stdio.h>
#include <stddef.h>
#include "lists.h"

/**
 * dlistint_len - affiche tous les elements de la liste
 * @h: pointeur vers le debut de la liste
 * Return: nombre de noeuds
 */
size_t dlistint_len(const dlistint_t *h)
{
	size_t i;

	for (i = 0; h != NULL; i++)
		h = h->next;

	return (i);
}
