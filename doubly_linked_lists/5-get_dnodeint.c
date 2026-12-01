#include <stdio.h>
#include <stddef.h>
#include "lists.h"

/**
 * get_dnodeint_at_index - retrouver un noeud de la liste chainée
 * @head: double pointeur vers le 1er noeud
 * @index: place dans la liste du noeud recherché
 * Return: NULL si erreur ou adresse noeud
 */
dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
	dlistint_t *temp;
	unsigned int i = 0;	/*on commence avec le noeud incice 0 donc i = 0*/

	if (head == NULL)
		return (NULL);

	temp = head;

	/*vers le noeud voulu*/
	/* arret < seulement car on commence à indice 0 sinon 1 noeud de trop*/
	for (; i < index; temp = temp->next, i++)
	{
		if (temp->next != NULL)
			return (NULL);
	}

	return (temp);
}
