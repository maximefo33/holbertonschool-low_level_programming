#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "lists.h"

/**
 * dlistint_len - returns the number of elements in a doubly linked list
 * @h: pointer to the head of the list
 *
 * Return: number of nodes
 */

size_t dlistint_len(const dlistint_t *h)
{
    size_t count_n = 0;

    if (h == NULL)
    {
        return (0);
    }

    while (h != NULL)
    {

        count_n++;
        h = h->next;
    }

    return (count_n);
}
