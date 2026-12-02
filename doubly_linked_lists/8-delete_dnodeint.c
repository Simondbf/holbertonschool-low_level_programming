#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include "lists.h"

/**
 * delete_dnodeint_at_index - suppr d'un noeud dans la liste chainée
 * @head: double pointeur vers 1er noeud
 * @index: index
 * Return: 1 si réussi iu -1 si échec
 */
int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
	dlistint_t *temp; /*pour naviguer dans la chaine*/
	unsigned int i = 0;

	temp = *head;

	if (*head == NULL) /*si pas de noeud de base*/
		return (-1);

	/*suppr au début*/
	if (index == 0)
	{
		if (temp->prev == NULL && temp->next == NULL)
		{
			*head = NULL;
			free(temp);
		}
		else
		{
			*head = temp->next;
			(*head)->prev = NULL;
			free(temp);
		}
		return (1);
	}

	for (; i < index && temp != NULL; temp = temp->next, i++)
	{	}
	/*suppr au milieu*/
	if (temp->next != NULL)
	{
		temp->next->prev = temp->prev;
		temp->prev->next = temp->next;
		free(temp);
		return (1);
	}
	/*suppr à la fin*/
	if (temp->next == NULL)
	{
		temp->next = NULL;
		temp = temp->next;
		free(temp);
	}
	return (1);
}
