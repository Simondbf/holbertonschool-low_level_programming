#include <stdio.h>
#include <stddef.h>
#include "lists.h"

/**
 * sum_dlistint - somme des éléements contenu dans les noeuds
 * @head: pointeur vers le 1er noeud
 * Return: somme total des valeurs des noeuds ou null si erreur
 */
int sum_dlistint(dlistint_t *head)
{
	int addition = 0;

	if (head == NULL)
		return (0);

	/*go au bout de la liste*/
	/*head != NULL car cela me permet d'additionner le dernier noeud aussi*/
	for (; head != NULL; head = head->next)
		addition += head->n;


	return (addition);
}
