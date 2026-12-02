#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include "lists.h"

/**
 * insert_dnodeint_at_index - ajout d'un noeud dans la liste chainée
 * @h: double pointeur vers 1er noeud
 * @idx: index
 * @n: valeur du nouveau noeud
 * Return: null si erreur ou adresse nouveau noeud
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	dlistint_t *node;
	dlistint_t *temp;
	unsigned int i = 0;	/*on commence avec le noeud indice 0 donc i = 0*/

	if (h == NULL)
		return (NULL);

	/*résa dans le heap pour survivre à la fonction*/
	node = malloc(sizeof(dlistint_t));
	if (node == NULL)
		return (NULL);

	temp = *h;
	node->n = n;

	/*déplacement jusqu'au noeud à l'indice voulu*/
	for (; i < idx; temp = temp->next, i++)
	{
		if (temp->next == NULL)
			return (NULL);
	}

	/*lien du nouveau noeud vers le noeud précédent*/
	node->prev = temp->prev;

	/*lien du nouveau noeud vers le noeud suivant*/
	node->next = temp;

	/*lien du noeud précédent vers le nouveau noeud*/
	temp->prev->next = node;

	/*lien du noeud suivant vers le nouveau noeud*/
	temp->prev = node;

	return (node);
}
