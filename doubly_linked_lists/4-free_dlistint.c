#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include "lists.h"

/**
 * free_dlistint - libération de la liste
 * @head: double pointeur vers le 1er noeud
 */
void free_dlistint(dlistint_t *head)
{
	dlistint_t *temp;

	while (head != NULL)
	{
		temp = head->next;
		free(head->prev);
		free(head->next);
		free(head);
		head = temp;
	}
}
