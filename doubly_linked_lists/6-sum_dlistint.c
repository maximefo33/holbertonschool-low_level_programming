#include <stdlib.h>
#include <string.h>
#include "lists.h"

/**
 * sum_dlistint - returns the sum of all node values in a doubly linked list
 * @head: pointer to the head of the list
 *
 * Return: sum of all node values, or 0 if the list is empty
 */

int sum_dlistint(dlistint_t *head)
{
	int count = 0;

	if (head == NULL)
	{
		return (0);
	}

	while (head != NULL)
	{
		count = count + head->n;
		head = head->next;
	}

	return (count);
}
