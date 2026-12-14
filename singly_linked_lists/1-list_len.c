#include <stdio.h>
#include "lists.h"

/**
 * List_len - returns the number of the elements
 * @h: pointer of the lists
 *
 * Return: number of elements
 */
size_t list_len(const list_t *h)
{
size_t count = 0;
while (h != NULL)
{
count++;
h = h->next;
}
return (count);
}
