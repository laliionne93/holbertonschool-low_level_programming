#include <stdio.h>
#include "lists.h"

/**
 * prints_list -prints all the elements of the list_t list
 * @h: pointer to the first node
 *
 * Return : the number of the node (0).
 */
size_t print_list(const list_t *h)
{
size_t n = 0;
while (h != NULL)
{
if (h->str == NULL)
printf("[0] (nil)\n");
else
printf("[%u] %s\n", h->len, h->str);
n++;
h = h->next;
}
return (n);
}
