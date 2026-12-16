#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "lists.h"

/**
 * free_list-frees the memory of a list.
 * @head: pointer to the first node of the list
 */
void free_list(list_t *head)
{
list_t *temp;

while (head != NULL)
{
temp = head;
head = temp->next;
free(temp->str);
free(temp);
}
}
