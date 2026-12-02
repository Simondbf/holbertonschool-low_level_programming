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
	unsigned int i = 0;	/*on commence à l'indice 0*/

	if (h == NULL)
		return (NULL);

	/*ajout au début de la liste avec la tache 2*/
	if (idx == 0)
		return (add_dnodeint(h, n));

	/*initialisation de temp sur le 1er noeud*/
	temp = *h;

	/*déplacement jusqu'à l'indice voulu ou la fin de la liste*/
	for (; i < idx && temp != NULL; temp = temp->next, i++)
	{
	}

	/*si l'indice demandé dépasse la taille de la liste*/
	if (i != idx)
		return (NULL);

	/*ajout à la fin de la liste avec la tache 3*/
	if (temp == NULL)
		return (add_dnodeint_end(h, n));

	/*résa dans le heap pour survivre à la fonction*/
	node = malloc(sizeof(dlistint_t));
	if (node == NULL)
		return (NULL);

	/*ajout de la valeur dans le nouveau noeud*/
	node->n = n;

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
