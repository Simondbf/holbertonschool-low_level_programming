#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include "lists.h"

/**
 * add_dnodeint_end - ajout d'un nouveau noeud en fin de liste
 * @head: double pointeur vers le 1er noeud
 * @n: valeur du nouveau noeud
 * Return: adresse nouvel élément ou null si échec
 */
dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
	dlistint_t *node; /* structure*/
	dlistint_t *temp; /* pour aller à la fin de la chaine*/

	if (head == NULL)
		return (NULL);

	/*résa dans le heap pour survivre à la fonction*/
	node = malloc(sizeof(dlistint_t));
	if (node == NULL)
		return (NULL);

	/*met la valeur de n dans le noeud*/
	node->n = n;

	temp = *head;
	if (temp == NULL)
	{
		*head = node;
		node->next = node->prev = NULL;
		return (node);
	}

	/*go au bout de la liste*/
	for (temp = *head; temp->next != NULL; temp = temp->next)
	{	}

	/* lien entre le dernier noeud et le nouveau*/
	temp->next = node;

	/* lien entre le nouveau noeud et après*/
	node->next = NULL;

	/*lien vers le noeud précédent ancien dernier*/
	node->prev = temp;

	return (node);
}
