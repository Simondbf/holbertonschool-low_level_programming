#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include "lists.h"

/**
 * insert_dnodeint_at_index - ajout d'un noeud dans la liste chainée
 * @h: double pointeur vers 
 * @idx: index
 * @n: valeur du nouveau noeud
 * Return: null si erreur ou 
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	dlistint_t *node;
	dlistint_t *temp;
	unsigned int i = 0;	/*on commence avec le noeud incice 0 donc i = 0*/

	if (h == NULL)
		return (NULL);

	/*résa dans le heap pour survivre à la fonction*/
	node = malloc(sizeof(dlistint_t));
	if (node == NULL)
		return (NULL);

	temp = *h;
	node->n = n;
	/*pas besoin de gestion de début ou de fin ou cas liste vide*/

	for (; i < idx; temp = temp->next, i++)
	{
		if (temp->next == NULL)
			return (NULL);
	}

	/*lien vers le noeud précédent*/
	node->prev = temp;

	/*pour avancer sur le noeud ajouter*/
	temp = temp->next;
	/*lien vers le noeud suivant*/
	if (temp->next != NULL)
		node->next = temp;

	return (node);
}
