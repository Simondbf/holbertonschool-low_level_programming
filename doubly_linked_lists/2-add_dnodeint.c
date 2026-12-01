#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include "lists.h"

/**
 * add_dnodeint - ajout d'un nouveau noeud au début de la liste
 * @head: double pointeur vers le 1er noeud
 * @n: valeur du nouveau noeud
 * Return: adresse nouvel élément ou null si échec
 */
dlistint_t *add_dnodeint(dlistint_t **head, const int n)
{
	dlistint_t *node; /* structure*/

	if (head == NULL)
		return (NULL);

	/*résa dans le heap pour survivre à la fonction*/
	node = malloc(sizeof(dlistint_t));
	if (node == NULL)
		return (NULL);

	/*met la valeur de n dans le noeud*/
	node->n = n;
	/* lien entre le 1er noeud et le 2e*/
	node->next = *head;

	/* lien entre le 1er noeud et avant*/
	node->prev = NULL;

	/* lien entre le 2e noeud et le 1er*/
	if (*head != NULL) /* pour éviter un seg fault*/
		(*head)->prev = node;

	/*modifier l'adresse de head pour qu'il passe sur le 1er noeud*/
	*head = node;

	return (node);
}
